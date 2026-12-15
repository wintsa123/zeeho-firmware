// 功能：实现 CsrBtHiddCmUnregisterSdpRegisteringHandler：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memcpy、CsrBtCmSdsRegisterReqExtSend、CsrBtHiddActivateCfmSend、CsrBtHiddStatusIndSend，操作全局量 LAB_0014c9e8、LAB_0014ca82，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmUnregisterSdpRegisteringHandler
// 地址：0x14c984
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmUnregisterSdpRegisteringHandler(int *param_1)

{
  int iVar1;
  void *__dest;

  iVar1 = __stack_chk_guard;
  if (*(int *)(*param_1 + 8) == 0xc0000) {
    if ((char)param_1[0x20] != '\0') {
      if (*(char *)((int)param_1 + 0x81) == '\0') {
        __dest = (void *)CsrPmemAlloc((short)param_1[10]);
        memcpy(__dest,(void *)param_1[0xb],(uint)*(ushort *)(param_1 + 10));
        CsrBtCmSdsRegisterReqExtSend
                  (*(undefined2 *)((int)param_1 + 0xe),__dest,(short)param_1[10],0);
        *(undefined1 *)((int)param_1 + 0x81) = 1;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x81) = 0;
      }
      goto LAB_0014c9e8;
    }
    if (*(char *)((int)param_1 + 0x7b) == '\0') {
      if (*(char *)((int)param_1 + 0x7a) == '\0') {
        CsrBtHiddActivateCfmSend(param_1,2,0x19);
      }
      else {
        CsrBtHiddStatusIndSend(param_1,2);
      }
    }
    else {
      if (*(char *)((int)param_1 + 0x82) == '\0') {
        if (((param_1[6] & 0xfffffffdU) != 0) && (param_1[8] != 0)) {
          CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe));
          *(undefined1 *)((int)param_1 + 0x82) = 1;
          goto LAB_0014c9e8;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x82) = 0;
      }
      CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
    }
  }
  else {
    if (*(byte *)((int)param_1 + 0x77) < 0x32) {
      CsrBtCmSdsUnRegisterExtReqSend(*(undefined2 *)((int)param_1 + 0xe),param_1[9],0);
      *(char *)((int)param_1 + 0x77) = *(char *)((int)param_1 + 0x77) + '\x01';
LAB_0014c9e8:
      if (iVar1 == __stack_chk_guard) {
        return;
      }
      goto LAB_0014ca82;
    }
    if (*(char *)((int)param_1 + 0x7a) == '\0') {
      CsrBtHiddActivateCfmSend(param_1,3,0x19);
    }
    else {
      CsrBtHiddStatusIndSend(param_1,3,0);
    }
  }
  if (iVar1 == __stack_chk_guard) {
    CsrBtHiddCleanUpToIdle(param_1);
    return;
  }
LAB_0014ca82:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
