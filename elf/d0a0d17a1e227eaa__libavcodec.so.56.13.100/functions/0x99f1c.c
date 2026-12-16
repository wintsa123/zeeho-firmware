// 功能：实现 av_packet_get_side_data：查询、读取或获取所需数据；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：av_packet_get_side_data
// 地址：0x99f1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 av_packet_get_side_data(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;

  if (0 < *(int *)(param_1 + 0x2c)) {
    puVar2 = *(undefined4 **)(param_1 + 0x28);
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      if (puVar2[2] == param_2) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = puVar2[1];
        }
        return *puVar2;
      }
      puVar2 = puVar2 + 3;
    } while (iVar1 != *(int *)(param_1 + 0x2c));
  }
  return 0;
}
