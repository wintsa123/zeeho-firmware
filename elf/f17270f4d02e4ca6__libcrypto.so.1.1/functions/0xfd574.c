// 功能：实现 ENGINE_set_default_string：设置、写入或发送数据；调用 CONF_parse_list、ERR_put_error、ERR_add_error_data、ENGINE_set_default，使用字符串 "crypto/engine/eng_fat.c"，并访问全局量 DAT_001970d8，根据条件分支处理。
// 名称：ENGINE_set_default_string
// 地址：0xfd574
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_default_string(ENGINE *e,char *def_list)

{
  int iVar1;
  uint local_14;

  local_14 = 0;
  iVar1 = CONF_parse_list(def_list,0x2c,1,FUN_000fd36c + 1,&local_14);
  if (iVar1 == 0) {
    ERR_put_error(0x26,0xbd,0x96,"crypto/engine/eng_fat.c",0x55);
    ERR_add_error_data(2,&DAT_001970d8,def_list);
    return 0;
  }
  iVar1 = ENGINE_set_default(e,local_14);
  return iVar1;
}
