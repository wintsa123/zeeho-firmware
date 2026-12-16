// 功能：实现 cli_txt_list_add_addr：设置、写入或发送数据；调用 hwaddr_aton、snprintf、cli_txt_list_add，使用字符串 "%02x:%02x:%02x:%02x:%02x:%02x"，根据条件分支处理，返回处理结果。
// 名称：cli_txt_list_add_addr
// 地址：0x1a7aa
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

undefined4 cli_txt_list_add_addr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  byte local_1f;
  char acStack_1c [20];

  iVar1 = hwaddr_aton(param_2,&local_24);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    snprintf(acStack_1c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)local_24,(uint)local_23,
             (uint)local_22,(uint)local_21,(uint)local_20,(uint)local_1f);
    uVar2 = cli_txt_list_add(param_1,acStack_1c);
  }
  return uVar2;
}
