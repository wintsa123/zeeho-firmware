// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001afde8、FUN_0019d448、FUN_001af8f4、FUN_001af900、FUN_001af7b8，操作全局量 LAB_0019d77e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0019d744
// 地址：0x19d744
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0019d744(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_2c [16];

  iVar2 = param_2[0xe8];
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 3000);
    if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
      FUN_001afde8(param_1,5,2);
    }
    FUN_0019d448(iVar2,param_2);
    if ((*(int *)(iVar2 + 4) == 0) && (iVar3 != 0)) {
      FUN_001af8f4(iVar3,auStack_2c);
      do {
        iVar1 = FUN_001af900(auStack_2c);
        if (iVar1 == 0) {
          param_2[0xe8] = 0;
          goto LAB_0019d77e;
        }
      } while (iVar2 != *(int *)(iVar1 + 0xc));
      FUN_001af7b8(iVar3,iVar1 + 0x14,*(undefined4 *)(iVar1 + 0x10));
    }
    param_2[0xe8] = 0;
    if (iVar3 != 0) {
LAB_0019d77e:
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + -1;
    }
    *param_2 = 0;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x80) != 0)) {
      FUN_001afe10(param_1,5);
    }
  }
  return;
}
