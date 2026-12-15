// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215c2bc、FUN_4215c0f8、read、__errno_location、strerror，操作全局量 LAB_4215c46c，根据条件分支处理，包含循环遍历。
// 名称：FUN_4215c410
// 地址：0x4215c410
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215c410(uint *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  size_t __nbytes;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  while (uVar5 = param_1[0xc], uVar5 != 1) {
    if (uVar5 == 2) {
      param_1[0x1c] = param_1[10];
      param_1[0x1d] = param_1[7] << 1;
      iVar2 = FUN_4215c2bc(param_1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
    }
    else if (uVar5 == 0) {
      iVar2 = FUN_4215c0f8(param_1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      if (param_1[0xc] == 0) {
        return 0;
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) {
      return 0;
    }
  }
  uVar6 = param_1[7];
  uVar7 = param_1[10];
  uVar5 = 0;
  *param_1 = 0;
  while( true ) {
    __nbytes = uVar6 * 2 - uVar5;
    if (0x3fffffff < __nbytes) {
      __nbytes = 0x40000000;
    }
    sVar1 = read(param_1[5],(void *)(uVar5 + uVar7),__nbytes);
    if (sVar1 < 1) break;
    uVar5 = sVar1 + *param_1;
    *param_1 = uVar5;
    if (uVar6 * 2 <= uVar5) {
LAB_4215c46c:
      param_1[1] = param_1[10];
      return 0;
    }
  }
  if (sVar1 != 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_4215c068(param_1,0xffffffff,pcVar4);
    return 0xffffffff;
  }
  param_1[0x10] = 1;
  goto LAB_4215c46c;
}
