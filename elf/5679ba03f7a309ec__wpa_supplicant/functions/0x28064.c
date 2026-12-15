// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000467dc、FUN_0004677c、FUN_00046020，使用字符串 "FT: Installing PTK to the driver."，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00028064
// 地址：0x28064
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00028064(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 local_20;
  undefined2 local_1c;

  local_20 = 0;
  local_1c = 0;
  FUN_000204c8(2,"FT: Installing PTK to the driver.");
  iVar1 = FUN_000467dc(*(undefined4 *)(param_1 + 0x478));
  if (iVar1 == 0) {
    FUN_000204c8(4,"FT: Unsupported pairwise cipher %d",*(undefined4 *)(param_1 + 0x478));
  }
  else {
    uVar2 = FUN_0004677c(*(undefined4 *)(param_1 + 0x478));
    uVar3 = FUN_00046020(*(undefined4 *)(param_1 + 0x478));
    iVar1 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                      (**(undefined4 **)(param_1 + 0x3e4),uVar2,param_2,0,1,&local_20,6,
                       param_1 + 0xa4,uVar3,0x2c);
    if (-1 < iVar1) {
      pcVar4 = (code *)(*(undefined4 **)(param_1 + 0x3e4))[0x20];
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
      (*pcVar4)(**(undefined4 **)(param_1 + 0x3e4),param_1 + 0x45c,*(undefined4 *)(param_1 + 0x478),
                *(undefined4 *)(param_1 + 0x464),param_1 + 0x44);
      return 0;
    }
    FUN_000204c8(4,"FT: Failed to set PTK to the driver");
  }
  return 0xffffffff;
}
