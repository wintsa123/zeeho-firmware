// 功能：实现 avio_read_to_bprint：查询、读取或获取所需数据；调用 avio_read、av_bprint_append_data，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avio_read_to_bprint
// 地址：0x2f578
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int avio_read_to_bprint(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_420 [1028];

  if (param_3 != 0) {
    do {
      uVar2 = param_3;
      if (0x3ff < param_3) {
        uVar2 = 0x400;
      }
      iVar1 = avio_read(param_1,auStack_420,uVar2);
      if (iVar1 == -0x20464f45) {
        return 0;
      }
      if (iVar1 < 1) {
        return iVar1;
      }
      av_bprint_append_data(param_2,auStack_420,iVar1);
      if (*(uint *)(param_2 + 8) <= *(uint *)(param_2 + 4)) {
        return -0xc;
      }
      param_3 = param_3 - iVar1;
    } while (param_3 != 0);
  }
  return 0;
}
