// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000536e4、DAT_000536e0，根据条件分支处理，返回处理结果。
// 名称：FUN_000327a0
// 地址：0x327a0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

longlong FUN_000327a0(code *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  bool bVar5;
  longlong lVar6;

  lVar6 = (*param_1)();
  uVar4 = (uint)((ulonglong)lVar6 >> 0x20);
  lVar1 = lVar6;
  lVar3 = CONCAT44(DAT_000536e4,DAT_000536e0);
  lVar2 = CONCAT44(DAT_000536e8._4_4_,(uint)DAT_000536e8);
  if (DAT_000536f0 != 0 || DAT_000536f4 != 0) {
    bVar5 = DAT_000536f4 <= uVar4;
    if (uVar4 == DAT_000536f4) {
      bVar5 = DAT_000536f0 <= (uint)lVar6;
    }
    lVar3 = CONCAT44(DAT_000536e4,DAT_000536e0);
    lVar2 = CONCAT44(DAT_000536e8._4_4_,(uint)DAT_000536e8);
    if (!bVar5) {
      bVar5 = DAT_000536e4 <= uVar4;
      if (uVar4 == DAT_000536e4) {
        bVar5 = DAT_000536e0 <= (uint)lVar6;
      }
      if (bVar5) {
        bVar5 = (uint)DAT_000536e8 < DAT_000536e0;
        DAT_000536e8._0_4_ = (uint)DAT_000536e8 - DAT_000536e0;
        DAT_000536e8._4_4_ = (DAT_000536e8._4_4_ - DAT_000536e4) - (uint)bVar5;
      }
      lVar2 = lVar6 + CONCAT44(DAT_000536e8._4_4_,(uint)DAT_000536e8);
      lVar1 = lVar2 + CONCAT44(DAT_000536f4,DAT_000536f0);
      lVar3 = lVar6;
    }
  }
  DAT_000536e8._4_4_ = (int)((ulonglong)lVar2 >> 0x20);
  DAT_000536e8._0_4_ = (uint)lVar2;
  DAT_000536e4 = (uint)((ulonglong)lVar3 >> 0x20);
  DAT_000536e0 = (uint)lVar3;
  return lVar1;
}
