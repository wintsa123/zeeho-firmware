// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmDisconnectReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "cmnSdcRfcConnectCfm resultCode:%d,resultSuppl…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028e500
// 地址：0x28e500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028e500(undefined4 param_1,undefined2 *param_2,char *param_3,int param_4)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  iVar4 = __stack_chk_guard;
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,
                        "cmnSdcRfcConnectCfm resultCode:%d,resultSupplier:%d,state:%d",
                        *(undefined2 *)(param_4 + 0x1e),*(undefined2 *)(param_4 + 0x20),*param_3);
  }
  sVar1 = *(short *)(param_4 + 0x1e);
  if ((sVar1 == 0) && (*(short *)(param_4 + 0x20) == 0xc)) {
    if (*param_3 == '\x04') {
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_4 + 0xc),*(undefined1 *)(param_2 + 10));
      CsrBtCmPutMessageDownstream();
      uVar6 = 0;
    }
    else {
      uVar3 = *(undefined2 *)(param_4 + 0x10);
      *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0xc);
      *(undefined2 *)(param_3 + 0x1e) = uVar3;
      uVar6 = *(undefined4 *)(param_4 + 0x18);
      uVar7 = *(undefined4 *)(param_4 + 0x1c);
      *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 0x14);
      *(undefined4 *)(param_3 + 0x34) = uVar6;
      *(short *)(param_3 + 0x38) = (short)uVar7;
      param_3[0x2d] = *(char *)(param_4 + 0x12);
      FUN_0028e344(param_1,param_2,param_3,0,0xc,1);
      uVar6 = 1;
    }
  }
  else if (*param_3 == '\x04') {
    FUN_0028e344(param_1,param_2,param_3,3,0xc,1);
    uVar6 = 1;
  }
  else {
    sVar2 = *(short *)(param_4 + 0x20);
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"cmnSdcRfcErrorResultHandler");
    }
    if (sVar2 == 10 && sVar1 != 0x1003) {
      iVar5 = *(int *)(param_2 + 4);
      *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
      if (iVar5 == 0) {
        iVar5 = FUN_0028e06c(param_3);
      }
      else {
        iVar5 = FUN_0028e1f0(param_3);
      }
      if (iVar5 != 0) {
        *param_3 = '\a';
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"%s CsrBtCmContextConnectReqSend secLevel:0x%x",
                              "cmnSdcRfcConnectCfm",*(undefined2 *)(param_3 + 0x24));
        }
        CsrBtCmConnectReq_struct
                  (*param_2,param_3[0x26],*(undefined4 *)(param_3 + 0x20),
                   *(undefined2 *)(param_3 + 0x28),param_3[0x2c],param_3[0x2d],
                   *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 0x34),
                   (short)*(undefined4 *)(param_3 + 0x38),*(undefined2 *)(param_3 + 0x24),
                   *(undefined4 *)(param_3 + 4),*(undefined4 *)(param_3 + 8),
                   *(undefined1 *)(param_2 + 10),param_3[0x4c],param_3[0x4d],param_3[0x4e]);
        CsrBtCmPutMessageDownstream();
        uVar6 = 0;
        goto LAB_0028e5e8;
      }
    }
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s cmnSdcRfcCallResultFunc","cmnSdcRfcConnectCfm");
    }
    FUN_0028e344(param_1,param_2,param_3,*(undefined2 *)(param_4 + 0x1e),
                 *(undefined2 *)(param_4 + 0x20),1);
    uVar6 = 1;
  }
LAB_0028e5e8:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
