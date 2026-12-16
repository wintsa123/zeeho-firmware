// 功能：实现 __open_2：初始化、分配或创建对象并建立所需关联；调用 open、__fortify_fail，使用字符串 "invalid open call: O_CREAT or O_TMPFILE witho…"，根据条件分支处理。
// 名称：__open_2
// 地址：0x41dfd25c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __open_2(char *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (-1 < (int)(param_2 << 0x19)) {
    if ((~param_2 & 0x404000) != 0) {
      open(param_1,param_2,0x404000,param_4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __fortify_fail("invalid open call: O_CREAT or O_TMPFILE without mode");
}
