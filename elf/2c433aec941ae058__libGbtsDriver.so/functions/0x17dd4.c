// 功能：实现 FACTORY_BE_MD5：处理相关业务逻辑；调用 MD5Init、MD5Update、MD5Final，使用字符串 "hello_broadcom"，读写参数对象字段。
// 名称：FACTORY_BE_MD5
// 地址：0x17dd4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FACTORY_BE_MD5(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [92];

  MD5Init(auStack_70);
  MD5Update(auStack_70,"hello_broadcom",5);
  MD5Update(auStack_70,param_2,param_3);
  MD5Update(auStack_70,"goc_broadCom",3);
  MD5Final(auStack_70,param_1);
  *param_1 = ~*param_1;
  param_1[3] = param_1[3] ^ 0x7c;
  param_1[7] = param_1[7] ^ 0x9d;
  param_1[10] = param_1[10] ^ 0x8d;
  param_1[0xf] = param_1[0xf] ^ 0xe0;
  return;
}
