// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、strtoul，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b1b8
// 地址：0x1b1b8
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_0001b1b8(int param_1,char *param_2,uint *param_3,uint param_4)

{
  int *piVar1;
  ulong uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  bool bVar7;
  char *local_24 [2];

  if (param_1 == 0x1c) {
    piVar1 = __errno_location();
    iVar6 = 0;
    *piVar1 = 0;
    if (param_4 >> 2 != 0) {
      puVar5 = param_3;
      while( true ) {
        uVar2 = strtoul(param_2,local_24,0);
        uVar3 = (uVar2 & 0xf) << 0x14 | ((uVar2 & 0xfffff) >> 4 & 0xff) << 8 |
                (uVar2 & 0xfffff) >> 0xc;
        if (0xfffff < uVar2) break;
        bVar7 = local_24[0] == param_2;
        param_2 = local_24[0] + 1;
        if (bVar7) break;
        puVar4 = puVar5 + 1;
        *puVar5 = uVar3;
        if (*local_24[0] == '\0') {
          *puVar5 = uVar3 | 0x10000;
          return (iVar6 + 1) * 4;
        }
        iVar6 = iVar6 + 1;
        if ((*local_24[0] != '/') || (puVar5 = puVar4, puVar4 == param_3 + (param_4 >> 2))) break;
      }
    }
    iVar6 = 0;
  }
  else {
    piVar1 = __errno_location();
    iVar6 = -1;
    *piVar1 = 0x61;
  }
  return iVar6;
}
