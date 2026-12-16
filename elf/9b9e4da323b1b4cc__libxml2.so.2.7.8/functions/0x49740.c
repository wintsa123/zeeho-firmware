// 功能：实现 xmlMallocAtomicLoc：初始化、分配或创建对象并建立所需关联；调用 xmlInitMemory、malloc、__xmlGenericError、__xmlGenericErrorContext、xmlMutexLock，使用字符串 "xmlMallocLoc : Out of free space "，并访问全局量 DAT_000d7024，根据条件分支处理。
// 名称：xmlMallocAtomicLoc
// 地址：0x49740
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlMallocAtomicLoc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;

  if (DAT_000d7024 == 0) {
    xmlInitMemory();
  }
  puVar1 = malloc(param_1 + 0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar3 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar3)(*puVar1,"xmlMallocLoc : Out of free space\n");
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[4] = param_2;
    puVar1[5] = param_3;
    *puVar1 = 0x5aa5;
    puVar1[1] = 4;
    puVar1[3] = param_1;
    xmlMutexLock(DAT_000d7014);
    DAT_000d7028 = DAT_000d7028 + 1;
    puVar1[2] = DAT_000d7028;
    DAT_000d701c = DAT_000d701c + 1;
    DAT_000d7018 = DAT_000d7018 + param_1;
    if (DAT_000d7020 < DAT_000d7018) {
      DAT_000d7020 = DAT_000d7018;
    }
    xmlMutexUnlock(DAT_000d7014);
    if (puVar1[2] == DAT_000d700c) {
      xmlMallocBreakpoint();
    }
    puVar1 = puVar1 + 6;
    if (DAT_000d7010 == puVar1) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar3 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar3)(*puVar2,"%p : Malloc(%ld) Ok\n",DAT_000d7010,param_1);
      xmlMallocBreakpoint();
    }
  }
  return puVar1;
}
