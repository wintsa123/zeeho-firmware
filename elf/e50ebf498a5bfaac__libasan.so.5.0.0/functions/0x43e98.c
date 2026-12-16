// 功能：实现 preadv64：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_00043a80，使用字符串 "preadv64"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：preadv64
// 地址：0x43e98
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t preadv64(int __fd,iovec *__iovec,int __count,__off64_t __offset)

{
  ssize_t sVar1;
  char *local_24 [2];

  local_24[0] = "preadv64";
  if (DAT_0015ea00 == '\0') {
    if (DAT_0015e9ec == 0) {
      FUN_000d9ddc();
    }
    sVar1 = (*DAT_0015afe8)(__fd,__iovec,__count,DAT_0015afe8,__offset);
    if (0 < sVar1) {
      FUN_00043a80(local_24,__iovec,__count,sVar1);
      return sVar1;
    }
  }
  else {
    sVar1 = (*DAT_0015afe8)();
  }
  return sVar1;
}
