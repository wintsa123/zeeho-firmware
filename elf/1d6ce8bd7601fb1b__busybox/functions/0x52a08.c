// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095598、FUN_0004e424、FUN_00055a64、FUN_0008a0fc、FUN_000525b0，操作全局量 DAT_000d9a5c、DAT_000d9b78，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052a08
// 地址：0x52a08
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00052a08(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_1bc;
  undefined1 auStack_1ac [12];
  undefined1 auStack_1a0 [392];

  uVar1 = FUN_00095598();
  FUN_0004e424();
  FUN_00055a64(auStack_1ac);
  uVar6 = *(undefined4 *)(DAT_000d9a5c + 0x24);
  local_1bc = 0;
  iVar2 = FUN_0008a0fc(auStack_1a0);
  if (iVar2 == 0) {
    *(undefined1 **)(DAT_000d9a5c + 0x24) = auStack_1a0;
    do {
      iVar3 = FUN_000525b0(0);
      if (iVar3 == -1) break;
      uVar5 = 0;
      if (DAT_000d9b78 != 0) {
        uVar5 = (uint)(DAT_000d9b4c == 0);
      }
      uVar4 = FUN_00057e94(iVar3,~(uVar5 ^ 1) & param_2);
      if (iVar3 != 0) {
        local_1bc = uVar4;
      }
      FUN_00055928(auStack_1ac);
    } while (DAT_000d9b38 == 0);
  }
  FUN_00055928(auStack_1ac);
  FUN_00051764();
  FUN_00055454(uVar1);
  *(undefined4 *)(DAT_000d9a5c + 0x24) = uVar6;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0008a0a4(uVar6,iVar2);
  }
  return local_1bc;
}
