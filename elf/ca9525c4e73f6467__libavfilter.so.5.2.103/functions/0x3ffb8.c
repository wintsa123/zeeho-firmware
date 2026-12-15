// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_get_bytes_per_sample、av_sample_fmt_is_planar、FUN_0003fe9c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003ffb8
// 地址：0x3ffb8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ffb8(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 local_14;

  uVar2 = 0;
  iVar3 = 0;
  local_14 = 0;
  while (iVar1 = av_get_bytes_per_sample(uVar2), 0 < iVar1) {
    uVar5 = av_sample_fmt_is_planar(uVar2);
    if ((int)uVar5 != 0) {
      FUN_0003fe9c(&local_14,(int)((ulonglong)uVar5 >> 0x20),uVar2,iVar3);
    }
    bVar4 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + (uint)bVar4;
  }
  return local_14;
}
