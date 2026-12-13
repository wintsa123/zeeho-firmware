// 功能：功能未能确认；可见对 DFBResult__init、pthread_key_create 的调用。
// 名称：__DFB_init_all
// 地址：0x33c10
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void __DFB_init_all(void)

{
  int iVar1;
  int *piVar2;

  DFBResult__init();
  iVar1 = pthread_key_create(&DAT_000c0c44,(__destr_function *)&DAT_00045349);
  if (iVar1 == 0) {
    return;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return;
}
