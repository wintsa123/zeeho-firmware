// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_open_pktfile、_rtw_pktfile_read，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054e6a
// 地址：0x54e6a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_00054e6a(int param_1,int param_2)

{
  byte bVar1;
  undefined1 auStack_42 [14];
  undefined1 uStack_34;
  byte local_33;
  undefined1 auStack_20 [24];

  bVar1 = 0;
  if (param_1 != 0) {
    if (*(short *)(param_2 + 4) == 0x800) {
      _rtw_open_pktfile(param_1,auStack_20);
      _rtw_pktfile_read(auStack_20,auStack_42,0xe);
      _rtw_pktfile_read(auStack_20,&uStack_34);
      bVar1 = local_33 >> 5;
    }
    else {
      bVar1 = 0;
    }
  }
  *(byte *)(param_2 + 0x3f) = bVar1;
  *(undefined2 *)(param_2 + 0xc) = 0x1a;
  *(undefined1 *)(param_2 + 1) = 0x88;
  return;
}
