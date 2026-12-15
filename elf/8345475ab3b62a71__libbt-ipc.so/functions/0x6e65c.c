// 功能：BIP 客户端拉取封面艺术：在客户端状态==5 时保存 ImageHandle/ImageDescriptor，进入请求状态并把图像句柄字符串写入 OBEX 头缓冲，随后请求 GOEP 发送。
// 名称：lib_bip_pull_cover_art
// 地址：0x6e65c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_bip_pull_cover_art(char *param_1)

{
  size_t sVar1;
  int iVar2;
  char *pcVar3;

  if (DAT_00162f00 != 5) {
    return 0;
  }
  DAT_00162f0f._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00162f17._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00162f17._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00162f00 = 6;
  DAT_00162f0f._0_4_ = 0;
  pcVar3 = param_1 + -1;
  DAT_00162f1f._0_4_ = 0;
  DAT_00162f2f._0_4_ = 0;
  DAT_00162f3f._0_4_ = 0;
  iVar2 = 0;
  DAT_00162f1f._4_4_ = DAT_00162f0f._4_4_;
  DAT_00162f27._0_4_ = (undefined4)DAT_00162f17;
  DAT_00162f27._4_4_ = DAT_00162f17._4_4_;
  DAT_00162f2f._4_4_ = DAT_00162f0f._4_4_;
  DAT_00162f37._0_4_ = (undefined4)DAT_00162f17;
  DAT_00162f37._4_4_ = DAT_00162f17._4_4_;
  DAT_00162f3f._4_4_ = DAT_00162f0f._4_4_;
  DAT_00162f47._0_4_ = (undefined4)DAT_00162f17;
  DAT_00162f47._4_4_ = DAT_00162f17._4_4_;
  while( true ) {
    sVar1 = strlen(param_1);
    if ((int)sVar1 <= iVar2) break;
    pcVar3 = pcVar3 + 1;
    *(char *)((int)&DAT_00162f0f + (iVar2 + 1) * 2) = *pcVar3;
    iVar2 = iVar2 + 1;
  }
  DAT_00162f0f._0_4_ = CONCAT31(DAT_00162f0f._1_3_,((char)sVar1 + '\x01') * '\x02');
  goep_client_request_can_send_now(DAT_00162f04);
  return 1;
}
