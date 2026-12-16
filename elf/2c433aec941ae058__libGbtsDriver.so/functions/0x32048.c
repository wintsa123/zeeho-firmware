// 功能：实现 CsrAbcspStartBcspTimer：初始化、分配或创建对象并建立所需关联；调用 driver_CsrRandom、CsrAbcspCancelBcspTimer，操作全局量 DAT_0003d090、DAT_00145b94，根据条件分支处理。
// 名称：CsrAbcspStartBcspTimer
// 地址：0x32048
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrAbcspStartBcspTimer(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 in_r3;
  char cVar3;

  iVar1 = driver_CsrRandom(CsrAbcspInstanceData._4456_4_);
  cVar3 = (char)iVar1 % '\n';
  if (iVar1 < 0) {
    cVar3 = -cVar3;
  }
  CsrAbcspCancelBcspTimer();
  if ((int)(&DAT_0003d090 + cVar3 * 1000) < 10000) {
    cVar3 = '\0';
    puVar2 = (undefined *)0x2710;
  }
  else {
    puVar2 = &DAT_0003d090;
  }
  DAT_00145b94 = (**(code **)(g_profile_func + 0x74))(puVar2 + cVar3 * 1000,0x31fd5,0,0,in_r3);
  return;
}
