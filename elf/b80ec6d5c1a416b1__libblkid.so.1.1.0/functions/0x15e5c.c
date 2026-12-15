// 功能：通过过程链接表转发对 getgrgid 的调用。
// 名称：getgrgid
// 地址：0x15e5c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

group * getgrgid(__gid_t __gid)

{
  group *pgVar1;

  pgVar1 = getgrgid(__gid);
  return pgVar1;
}
