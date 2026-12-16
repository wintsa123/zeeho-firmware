// 功能：实现 nl_cb_set：设置、写入或发送数据；操作全局量 DAT_0003434c，根据条件分支处理，读写参数对象字段，使用常量 0xfffffff8。
// 名称：nl_cb_set
// 地址：0x1aa14
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_cb_set(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;

  bVar3 = 2 < param_3;
  bVar2 = param_3 == 3;
  if (param_3 < 4) {
    bVar3 = 9 < param_2;
    bVar2 = param_2 == 10;
  }
  if (bVar3 && !bVar2) {
    uVar1 = 0xfffffff8;
  }
  else {
    uVar1 = 0;
    if (param_3 == 3) {
      *(undefined4 *)(param_1 + param_2 * 4) = param_4;
      *(undefined4 *)(param_1 + param_2 * 4 + 0x2c) = param_5;
      return 0;
    }
    *(undefined4 *)(param_1 + param_2 * 4) =
         *(undefined4 *)(&DAT_0003434c + (param_3 + param_2 * 4) * 4);
    *(undefined4 *)(param_2 * 4 + param_1 + 0x2c) = param_5;
  }
  return uVar1;
}
