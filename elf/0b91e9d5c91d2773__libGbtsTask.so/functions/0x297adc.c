// 功能：实现 CsrAmHandler：处理相关业务逻辑；调用 CsrMessageQueuePop、CsrSchedMessageGet、CsrBccmdFreeUpstreamMessageContents、CsrPmemFree，操作全局量 PTR_CsrAmSaveMessage_004683f8，根据条件分支处理，读写参数对象字段。
// 名称：CsrAmHandler
// 地址：0x297adc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrAmHandler(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  ushort *local_10;
  short local_a;

  piVar2 = (int *)*param_1;
  local_10 = (ushort *)0x0;
  local_a = 0;
  if (((char)piVar2[4] != '\0') &&
     (iVar1 = CsrMessageQueuePop(piVar2 + 6,&local_a,&local_10), iVar1 == 0)) {
    *(undefined1 *)(piVar2 + 4) = 0;
    local_10 = (ushort *)0x0;
  }
  if (local_10 == (ushort *)0x0) {
    CsrSchedMessageGet(&local_a,&local_10);
  }
  *(short *)((int)piVar2 + 6) = local_a;
  piVar2[2] = (int)local_10;
  if (local_a == 0x601) {
    if (*local_10 == 0x8000) {
      if ((code *)piVar2[0xe] != (code *)0x0) {
        (*(code *)piVar2[0xe])(piVar2);
      }
      CsrBccmdFreeUpstreamMessageContents(0x601,local_10);
    }
  }
  else if ((((local_a == 0x60c) && (local_10 != (ushort *)0x0)) && (*local_10 < 6)) &&
          (iVar1 = *piVar2,
          (&PTR_CsrAmSaveMessage_004683f8)[(uint)*local_10 + iVar1 * 6] != (undefined *)0x0)) {
    if (iVar1 == 1) {
      piVar2[3] = (int)local_10;
      piVar2[2] = 0;
    }
    (*(code *)(&PTR_CsrAmSaveMessage_004683f8)[iVar1 * 6 + (uint)*local_10])(piVar2);
  }
  CsrPmemFree(piVar2[2]);
  piVar2[2] = 0;
  return;
}
