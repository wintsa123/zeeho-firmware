// 功能：实现 CoreGraphicsStateClient_FlushAll：复制、移动或整理数据；调用 direct_mutex_lock、CoreGraphicsStateClient_Flush、direct_mutex_unlock，操作全局量 DAT_000c0c00、DAT_000c0c18，根据条件分支处理，包含循环遍历。
// 名称：CoreGraphicsStateClient_FlushAll
// 地址：0x3c384
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void CoreGraphicsStateClient_FlushAll(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;
  undefined4 *puVar3;

  direct_mutex_lock(&DAT_000c0c00);
  puVar3 = DAT_000c0c18;
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if ((undefined4 **)DAT_000c0c18 != &DAT_000c0c18) {
    do {
      CoreGraphicsStateClient_Flush(puVar3[2]);
      puVar3 = (undefined4 *)*puVar3;
      uVar1 = extraout_r1_00;
      uVar2 = extraout_r2_00;
    } while ((undefined4 **)puVar3 != &DAT_000c0c18);
  }
  direct_mutex_unlock(&DAT_000c0c00,uVar1,uVar2,in_r3);
  return;
}
