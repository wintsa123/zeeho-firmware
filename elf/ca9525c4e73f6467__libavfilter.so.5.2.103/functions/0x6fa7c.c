// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、FUN_0003fe9c、FUN_000402b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006fa7c
// 地址：0x6fa7c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fa7c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 local_1c;

  uVar2 = 0;
  iVar3 = 0;
  local_1c = 0;
  while (iVar1 = av_pix_fmt_desc_get(uVar2), iVar1 != 0) {
    uVar5 = av_pix_fmt_desc_get(uVar2);
    iVar1 = (int)uVar5;
    if (((*(byte *)(iVar1 + 7) & 0xe) == 0) && (*(char *)(iVar1 + 5) == *(char *)(iVar1 + 6))) {
      FUN_0003fe9c(&local_1c,(int)((ulonglong)uVar5 >> 0x20),uVar2,iVar3);
    }
    bVar4 = 0xfffffffe < uVar2;
    uVar2 = uVar2 + 1;
    iVar3 = iVar3 + (uint)bVar4;
  }
  FUN_000402b8(param_1,local_1c);
  return 0;
}
