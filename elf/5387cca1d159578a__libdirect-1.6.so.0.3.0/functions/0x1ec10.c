// 功能：实现 __D_util_init：初始化、分配或创建对象并建立所需关联；使用字符串 "Operation not permitted"，并访问全局量 DAT_00036484。
// 名称：__D_util_init
// 地址：0x1ec10
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __D_util_init(void)

{
  DAT_00036484 = "Operation not permitted";
  DAT_00036488 = "No such file or directory";
  DAT_0003648c = "No such process";
  DAT_00036490 = "Interrupted system call";
  DAT_00036494 = "I/O error";
  DAT_00036498 = "No such device or address";
  DAT_0003649c = "Argument list too long";
  DAT_000364a0 = "Exec format error";
  DAT_000364a4 = "Bad file number";
  DAT_000364a8 = "No child processes";
  DAT_000364ac = "Try again";
  DAT_000364b0 = "Out of memory";
  DAT_000364b4 = "Permission denied";
  DAT_000364b8 = "Bad address";
  DAT_000364bc = "Block device required";
  DAT_000364c0 = "Device or resource busy";
  DAT_000364c4 = "File exists";
  DAT_000364c8 = "Cross-device link";
  DAT_000364cc = "No such device";
  DAT_000364d0 = "Not a directory";
  DAT_000364d4 = "Is a directory";
  DAT_000364d8 = "Invalid argument";
  DAT_000364dc = "File table overflow";
  DAT_000364e0 = "Too many open files";
  DAT_000364e4 = "Not a typewriter";
  DAT_000364e8 = "Text file busy";
  DAT_000364ec = "File too large";
  DAT_000364f0 = "No space left on device";
  DAT_000364f4 = "Illegal seek";
  DAT_000364f8 = "Read-only file system";
  DAT_000364fc = "Too many links";
  DAT_00036500 = "Broken pipe";
  DAT_00036504 = "Math argument out of domain of func";
  DAT_00036508 = "Math result not representable";
  DAT_00036638 = "Timed out";
  return;
}
