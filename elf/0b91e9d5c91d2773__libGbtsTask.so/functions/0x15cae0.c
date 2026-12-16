// 功能：实现 ObexUtilInitEx：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "ObexUtilInitEx"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：ObexUtilInitEx
// 地址：0x15cae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilInitEx(undefined2 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                   undefined1 param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0xf0);
  puVar2 = memset(__s,0,0xf0);
  *puVar2 = param_1;
  *(undefined1 *)(puVar2 + 1) = param_3;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_4;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x312638,"ObexUtilInitEx",param_4);
  }
  FUN_0015a1d8(puVar2,param_5);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
