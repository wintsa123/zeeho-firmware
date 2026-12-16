// 功能：实现 pwritev64：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00053410，使用字符串 "pwritev64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pwritev64
// 地址：0x53ac4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t pwritev64(int __fd,iovec *__iovec,int __count,__off64_t __offset)

{
  ssize_t sVar1;
  char *local_24 [2];

  local_24[0] = "pwritev64";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    sVar1 = (*DAT_0015b160)(__fd,__iovec,__count,DAT_0015b160,__offset);
    if (0 < sVar1) {
      FUN_00053410(local_24,__iovec,__count,sVar1);
      return sVar1;
    }
  }
  else {
    sVar1 = (*DAT_0015b160)();
  }
  return sVar1;
}
