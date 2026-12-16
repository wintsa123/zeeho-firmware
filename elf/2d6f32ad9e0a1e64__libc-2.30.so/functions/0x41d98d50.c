// 功能：实现 exit：处理相关业务逻辑；调用 FUN_41d98b94，操作全局量 DAT_41e619ac。
// 名称：exit
// 地址：0x41d98d50
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void exit(int __status)

{
                    /* WARNING: Subroutine does not return */
  FUN_41d98b94(__status,&DAT_41e619ac,1);
}
