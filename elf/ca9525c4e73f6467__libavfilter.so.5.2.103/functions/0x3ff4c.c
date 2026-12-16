// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_next、av_pix_fmt_desc_get_id、FUN_0003fe9c、av_get_sample_fmt_name，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003ff4c
// 地址：0x3ff4c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ff4c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 local_14;

  local_14 = 0;
  if (param_1 == 0) {
    iVar1 = 0;
    while (iVar1 = av_pix_fmt_desc_next(iVar1), iVar1 != 0) {
      while (-1 < (int)((uint)*(byte *)(iVar1 + 7) << 0x1c)) {
        uVar5 = av_pix_fmt_desc_get_id();
        FUN_0003fe9c(&local_14,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,(int)uVar5 >> 0x1f);
        iVar1 = av_pix_fmt_desc_next(iVar1);
        if (iVar1 == 0) {
          return local_14;
        }
      }
    }
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    uVar3 = 0;
    iVar1 = 0;
    while (iVar2 = av_get_sample_fmt_name(uVar3), iVar2 != 0) {
      FUN_0003fe9c(&local_14,iVar2,uVar3,iVar1);
      bVar4 = 0xfffffffe < uVar3;
      uVar3 = uVar3 + 1;
      iVar1 = iVar1 + (uint)bVar4;
    }
  }
  return local_14;
}
