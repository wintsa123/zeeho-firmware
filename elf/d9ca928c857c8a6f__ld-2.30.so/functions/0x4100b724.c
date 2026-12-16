// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100b668、FUN_4100bea0，使用字符串 "<main program>"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4100b724
// 地址：0x4100b724
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100b724(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;

  iVar6 = param_1[0x28];
  iVar2 = param_1[0x29];
  if (_rtld_global._1280_4_ != 0) {
    if ((*(byte *)(_rtld_global._1280_4_ + 0x198) & 8) == 0) {
      FUN_4100b668();
    }
    _rtld_global._1280_4_ = 0;
  }
  if ((iVar6 != 0 && iVar2 != 0) && (uVar7 = *(uint *)(iVar2 + 4), 3 < uVar7)) {
    if (_rtld_global_ro << 0x1e < 0) {
      pcVar1 = (char *)param_1[1];
      if ((*pcVar1 == '\0') && (pcVar1 = (char *)*_dl_argv, pcVar1 == (char *)0x0)) {
        pcVar1 = "<main program>";
      }
      FUN_4100bea0("\ncalling preinit: %s\n\n",pcVar1);
    }
    puVar3 = (undefined4 *)(*(int *)(iVar6 + 4) + *param_1);
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      (*(code *)*puVar4)(param_2,param_3,param_4);
      puVar4 = puVar5;
    } while ((undefined4 *)((uVar7 & 0xfffffffc) + (int)puVar3) != puVar5);
  }
  iVar2 = param_1[0x59];
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    iVar6 = *(int *)(param_1[0x7e] + iVar2 * 4);
    if (-1 < (int)((uint)*(byte *)(iVar6 + 0x198) << 0x1c)) {
      FUN_4100b668(iVar6,param_2,param_3,param_4);
    }
  }
  return;
}
