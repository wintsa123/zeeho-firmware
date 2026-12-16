// 功能：实现 CsrBtSdIsServicePresent：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail、FUN_0018ea7c、FUN_0018eadc，操作全局量 LAB_0018ec3a、LAB_0018ecb8，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdIsServicePresent
// 地址：0x18ec14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdIsServicePresent(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ushort local_26;
  int local_24;

  uVar4 = 0;
  local_26 = 0;
  local_24 = __stack_chk_guard;
LAB_0018ec3a:
  if (uVar4 < param_2) {
    do {
      uVar3 = uVar4 + 2 & 0xffff;
      uVar2 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar4 + 3 & 0xffff)),
                             *(undefined1 *)(param_1 + uVar3));
      uVar5 = (uint)CONCAT11(*(undefined1 *)(param_1 + (uVar4 + 1 & 0xffff)),
                             *(undefined1 *)(param_1 + uVar4));
      if (uVar2 - 2 < 2) {
        uVar2 = uVar4 + 4;
        local_26 = (ushort)uVar2;
        while (uVar4 = uVar2 & 0xffff, uVar4 < (uVar3 + uVar5 & 0xffff)) {
          uVar2 = uVar4 + 2;
          if (CONCAT11(*(undefined1 *)(param_1 + (uVar4 + 1 & 0xffff)),
                       *(undefined1 *)(param_1 + uVar4)) == param_3) goto LAB_0018ecb8;
        }
      }
      else {
        if (uVar2 - 4 < 2) {
          uVar2 = uVar4 + 4;
          uVar4 = uVar2 & 0xffff;
          local_26 = (ushort)uVar2;
          goto LAB_0018ecdc;
        }
        if (uVar2 - 6 < 2) goto LAB_0018ecee;
        uVar4 = uVar5 + uVar3 & 0xffff;
      }
      local_26 = (ushort)uVar4;
      if (param_2 <= uVar4) break;
    } while( true );
  }
  uVar1 = 0;
LAB_0018ecba:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
LAB_0018ecdc:
  if ((uVar3 + uVar5 & 0xffff) <= uVar4) goto LAB_0018ec3a;
  uVar4 = FUN_0018ea7c(param_1,&local_26);
  if (uVar4 == param_3) goto LAB_0018ecb8;
  uVar4 = (uint)local_26;
  goto LAB_0018ecdc;
LAB_0018ecee:
  local_26 = (ushort)(uVar4 + 4);
  uVar4 = uVar4 + 4 & 0xffff;
  while (uVar4 < (uVar3 + uVar5 & 0xffff)) {
    uVar4 = FUN_0018eadc(param_1,&local_26);
    if (uVar4 == param_3 && uVar4 != 0) goto LAB_0018ecb8;
    uVar4 = (uint)local_26;
  }
  goto LAB_0018ec3a;
LAB_0018ecb8:
  uVar1 = 1;
  goto LAB_0018ecba;
}
