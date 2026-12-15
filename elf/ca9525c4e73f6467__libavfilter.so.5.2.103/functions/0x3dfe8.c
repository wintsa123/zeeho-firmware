// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、FUN_0003d390、FUN_0003fe9c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003dfe8
// 地址：0x3dfe8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dfe8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_48;
  undefined1 auStack_44 [44];

  iVar2 = 0;
  local_48 = 0;
  while (iVar1 = av_pix_fmt_desc_get(iVar2), iVar1 != 0) {
    iVar1 = FUN_0003d390(auStack_44,iVar2,param_1);
    if (-1 < iVar1) {
      FUN_0003fe9c(&local_48,iVar1,iVar2);
    }
    iVar2 = iVar2 + 1;
  }
  return local_48;
}
