// 功能：实现 av_crc_get_table：查询、读取或获取所需数据；调用 av_crc_init，操作全局量 DAT_0005d3d4、DAT_00042228，根据条件分支处理，读写参数对象字段。
// 名称：av_crc_get_table
// 地址：0x1cc14
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_crc_get_table(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 0x1000;
  if ((*(int *)(&DAT_0005d3d4 + iVar2) == 0) &&
     (iVar1 = av_crc_init(iVar2 + 0x5c3d8,(&DAT_00042228)[param_1 * 8],(&DAT_00042229)[param_1 * 8],
                          *(undefined4 *)(&DAT_0004222c + param_1 * 8),0x1000), iVar1 < 0)) {
    return 0;
  }
  return iVar2 + 0x5c3d8;
}
