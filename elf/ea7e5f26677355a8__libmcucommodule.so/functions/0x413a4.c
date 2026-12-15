// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：buildsoundeffectcreatefile
// 地址：0x413a4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::buildsoundeffectcreatefile(unsigned char*, char const*) */

int __thiscall
MCUCOMModule::buildsoundeffectcreatefile(MCUCOMModule *this,uchar *param_1,char *param_2)

{
  uchar uVar1;
  size_t sVar2;
  uint __n;

  sVar2 = strlen(param_2);
  *param_1 = '~';
  __n = sVar2 & 0xff;
  param_1[1] = (char)sVar2 + '\x03';
  param_1[2] = 0xf1;
  memcpy(param_1 + 3,param_2,__n);
  uVar1 = checkSum(this,param_1 + 1,__n + 2);
  param_1[__n + 3] = uVar1;
  param_1[__n + 4] = 0xef;
  return __n + 5;
}
