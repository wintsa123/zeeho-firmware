// 功能：实现 CsrBtSdSdpQueueHandler：处理相关业务逻辑；调用 CsrMessageQueuePop、__stack_chk_fail、CsrMessageQueuePush、CsrPmemFree，操作全局量 LAB_0019033e、LAB_001903ca，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtSdSdpQueueHandler
// 地址：0x190308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSdpQueueHandler(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  short local_36;
  ushort *local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_30 = 0;
  iVar3 = param_4;
LAB_0019033e:
  iVar2 = CsrMessageQueuePop(param_1 + 0xc,&local_36,&local_34);
  while( true ) {
    iVar1 = __stack_chk_guard;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0xc) = local_30;
      if (local_2c != iVar1) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar3);
      }
      return;
    }
    if ((local_36 == 0x11e) && (*local_34 == param_2)) break;
    CsrMessageQueuePush(&local_30);
    iVar2 = CsrMessageQueuePop(param_1 + 0xc,&local_36,&local_34);
  }
  switch(param_2) {
  case 5:
  case 0xe:
    if (local_34[1] == param_3) {
      if (param_4 == 0) {
        iVar3 = 1;
        CsrPmemFree(local_34);
      }
      else {
LAB_001903ca:
        iVar3 = 0;
      }
      goto LAB_0019033e;
    }
    break;
  case 8:
    if (local_34[1] != param_3) break;
    if (param_4 != 0) goto LAB_001903ca;
    iVar3 = 1;
    CsrPmemFree(*(undefined4 *)(local_34 + 10));
    CsrPmemFree(local_34);
    goto LAB_0019033e;
  case 10:
  case 0xb:
    if (local_34[1] == param_3) goto LAB_001903ca;
  }
  CsrMessageQueuePush(&local_30,0x11e);
  goto LAB_0019033e;
}
