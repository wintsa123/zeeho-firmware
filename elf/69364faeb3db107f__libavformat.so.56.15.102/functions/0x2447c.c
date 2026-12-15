// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_read、avformat_new_stream、avpriv_set_pts_info，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002447c
// 地址：0x2447c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0002447c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;
  undefined4 local_18;
  char local_14;

  uVar3 = *(undefined4 *)(param_1 + 0x10);
  avio_read(uVar3,&local_1c,6);
  iVar1 = avformat_new_stream(param_1,0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  if ((local_1c == 0x4d412123) && ((short)local_18 == 0xa52)) {
    iVar2 = *(int *)(iVar1 + 8);
    uVar3 = 8000;
    *(undefined4 *)(iVar2 + 0x19c) = 8000;
    *(undefined4 *)(iVar2 + 0x30) = 0x12000;
    *(undefined4 *)(iVar2 + 0x34) = 0x726d6173;
  }
  else {
    avio_read(uVar3,(int)&local_18 + 2,3);
    if ((local_1c != 0x4d412123) || ((local_18 != 0x42572d52 || (local_14 != '\n')))) {
      return 0xffffffff;
    }
    iVar2 = *(int *)(iVar1 + 8);
    *(undefined4 *)(iVar2 + 0x34) = 0x62776173;
    uVar3 = 16000;
    *(undefined4 *)(iVar2 + 0x30) = 0x12001;
    *(undefined4 *)(iVar2 + 0x19c) = 16000;
  }
  *(undefined4 *)(iVar2 + 0x1a0) = 1;
  *(undefined4 *)(iVar2 + 8) = 1;
  *(undefined4 *)(iVar2 + 0x1c0) = 4;
  *(undefined4 *)(iVar2 + 0x1c4) = 0;
  avpriv_set_pts_info(iVar1,0x40,1,uVar3);
  return 0;
}
