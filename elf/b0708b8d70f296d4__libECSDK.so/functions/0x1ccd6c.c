// 功能：实现 ENGINE_set_name：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "eng_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：ENGINE_set_name
// 地址：0x1ccd6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_name(ENGINE *e,char *name)

{
  if (name == (char *)0x0) {
    ERR_put_error(0x26,0x82,0x43,"eng_lib.c",0x100);
    return 0;
  }
  *(char **)(e + 4) = name;
  return 1;
}
