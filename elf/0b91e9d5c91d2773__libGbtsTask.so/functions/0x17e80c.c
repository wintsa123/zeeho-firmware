// 功能：实现 CsrBtHfInitInstanceData：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__tls_get_addr、snprintf、__android_log_print，使用字符串 "%04X%02X%06X"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：CsrBtHfInitInstanceData
// 地址：0x17e80c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfInitInstanceData(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_2a [2];
  undefined1 auStack_28 [4];
  int local_24;

  iVar4 = *param_1;
  local_24 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    uVar1 = *(ushort *)((int)param_1 + 0x1a);
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 0x17c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_1 + 6),
             param_1[5]);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s","CsrBtHfInitInstanceData",
                        (char *)(iVar2 + 0x17c));
  }
  if (*(int *)(param_1[0x21] + 0x14) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1[0x21] + 0x14),auStack_2a,auStack_28);
    *(undefined4 *)(param_1[0x21] + 0x14) = 0;
  }
  if (param_1[9] != 0) {
    CsrPmemFree();
    param_1[9] = 0;
  }
  if (param_1[10] != 0) {
    CsrPmemFree();
    param_1[10] = 0;
  }
  *(undefined1 *)(param_1 + 0xb) = 0;
  if (param_1[0xc] != 0) {
    CsrPmemFree();
    param_1[0xc] = 0;
  }
  if (param_1[0x30] != 0) {
    CsrSchedTimerCancel(param_1[0x30],auStack_2a,auStack_28);
    param_1[0x30] = 0;
  }
  if (param_1[0x34] != 0) {
    CsrCmnListDeinit(param_1 + 0x34);
  }
  CsrCmnListInit(param_1 + 0x34,0,0);
  puVar3 = (undefined1 *)param_1[0x21];
  *puVar3 = 1;
  iVar2 = param_1[0x21];
  *(undefined2 *)(puVar3 + 8) = 0;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  *(undefined1 *)(iVar2 + 1) = 0;
  *(undefined4 *)(param_1[0x21] + 4) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0xab;
  *(undefined2 *)((int)param_1 + 0x8e) = 0x80;
  *(undefined2 *)((int)param_1 + 0x92) = 0xc;
  param_1[0x22] = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  *(undefined1 *)((int)param_1 + 0x8d) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 0x76) = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 4) = 0xffff;
  memset(param_1 + 0xd,0,0x33);
  *(undefined1 *)((int)param_1 + 0xa7) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  iVar2 = *(int *)(iVar4 + 0x50);
  iVar5 = *(int *)(iVar4 + 0x54);
  iVar6 = *(int *)(iVar4 + 0x58);
  param_1[0x2a] = *(int *)(iVar4 + 0x4c);
  param_1[0x2b] = iVar2;
  param_1[0x2c] = iVar5;
  param_1[0x2d] = iVar6;
  param_1[0x2e] = *(int *)(iVar4 + 0x5c);
  iVar2 = *(int *)(iVar4 + 0x48);
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  *(undefined1 *)((int)param_1 + 0xbd) = 0;
  param_1[0x1e] = iVar2;
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  *(undefined1 *)(param_1 + 0x31) = 2;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"---incomingSlc FALSE");
  }
  *(undefined1 *)(param_1 + 3) = 0xff;
  *(undefined1 *)((int)param_1 + 199) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  *(undefined1 *)((int)param_1 + 0xc9) = 0;
  CsrBtHfSetAddrInvalid(param_1 + 5);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
