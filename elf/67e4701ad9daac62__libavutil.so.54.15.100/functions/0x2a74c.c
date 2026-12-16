// 功能：实现 av_get_bits_per_pixel：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_get_bits_per_pixel
// 地址：0x2a74c
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_get_bits_per_pixel(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;

  cVar1 = *(char *)(param_1 + 4);
  uVar2 = (uint)*(byte *)(param_1 + 5) + (uint)*(byte *)(param_1 + 6);
  if (cVar1 == '\0') {
    return 0;
  }
  iVar3 = ((*(byte *)(param_1 + 9) & 0x7f) >> 3) + 1 << (uVar2 & 0xff);
  if (cVar1 == '\x01') {
    return iVar3 >> (uVar2 & 0xff);
  }
  iVar3 = iVar3 + ((*(byte *)(param_1 + 0xb) & 0x7f) >> 3) + 1;
  if ((cVar1 != '\x02') &&
     (iVar3 = iVar3 + ((*(byte *)(param_1 + 0xd) & 0x7f) >> 3) + 1, cVar1 != '\x03')) {
    iVar3 = iVar3 + (((*(byte *)(param_1 + 0xf) & 0x7f) >> 3) + 1 << (uVar2 & 0xff));
  }
  return iVar3 >> (uVar2 & 0xff);
}
