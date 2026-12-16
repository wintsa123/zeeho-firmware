// 功能：实现 ENGINE_set_id：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/engine/eng_lib.c"，根据条件分支处理，返回处理结果。
// 名称：ENGINE_set_id
// 地址：0xfda98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_id(ENGINE *e,char *id)

{
  if (id == (char *)0x0) {
    ERR_put_error(0x26,0x81,0x43,"crypto/engine/eng_lib.c",0xc4);
  }
  else {
    *(char **)e = id;
  }
  return (uint)(id != (char *)0x0);
}
