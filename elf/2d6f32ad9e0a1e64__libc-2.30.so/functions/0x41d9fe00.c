// 功能：实现 rpmatch：处理相关业务逻辑；调用 FUN_41d9fd9c，操作全局量 DAT_41e62aac、DAT_41e62a8c，根据条件分支处理，返回处理结果。
// 名称：rpmatch
// 地址：0x41d9fe00
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int rpmatch(char *__response)

{
  int iVar1;

  iVar1 = FUN_41d9fd9c(__response,0x50000,1,0,&DAT_41e62aac,&DAT_41e62a8c);
  if (iVar1 == 0) {
    iVar1 = FUN_41d9fd9c(__response,0x50001,0,0xffffffff,&DAT_41e62ad0,&DAT_41e62ab0);
    return iVar1;
  }
  return iVar1;
}
