// 功能：实现 av_lfg_init：初始化、分配或创建对象并建立所需关联；调用 av_md5_sum，包含循环遍历，读写参数对象字段。
// 名称：av_lfg_init
// 地址：0x186a4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_lfg_init(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = 8;
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = param_1;
  do {
    local_24 = CONCAT31(local_24._1_3_,(char)iVar2);
    local_28 = param_2;
    av_md5_sum(&local_28,&local_28,0x10);
    iVar2 = iVar2 + 4;
    *(undefined4 *)(iVar1 + 0x20) = local_28;
    *(undefined4 *)(iVar1 + 0x2c) = uStack_1c;
    *(undefined4 *)(iVar1 + 0x24) = local_24;
    *(undefined4 *)(iVar1 + 0x28) = uStack_20;
    iVar1 = iVar1 + 0x10;
  } while (iVar2 != 0x40);
  *(undefined4 *)(param_1 + 0x100) = 0;
  return;
}
