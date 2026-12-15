// 功能：实现 CsrBtSppSdcSelectServiceHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrBtUtilSdrGetServiceUuid32AndResult、CsrBtUtilSdrGetServiceUuid128AndResult、CsrBtUtilRfcConSetServiceHandleIndexList、CsrBtUtilSdrGetServiceHandle，使用字符串 "csrBtSppServiceNameIndSend"，并访问全局量 LAB_…
// 名称：CsrBtSppSdcSelectServiceHandler
// 地址：0x1832fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppSdcSelectServiceHandler(undefined2 *param_1,undefined4 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  undefined2 *puVar4;
  void *__dest;
  undefined4 uVar5;
  void *__src;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined1 auStack_44 [2];
  undefined1 auStack_42 [2];
  undefined1 auStack_40 [2];
  ushort local_3e;
  int local_3c;
  void *local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  uVar7 = 0;
  uVar10 = (uint)in_stack_00000004;
  local_3c = 0;
  local_2c = __stack_chk_guard;
  local_34 = CsrPmemAlloc(0x10);
  *(undefined4 *)(param_1 + 0x54) = param_2;
  if (uVar10 != 0) {
    bVar2 = false;
    uVar9 = 0;
    do {
      iVar3 = CsrBtUtilSdrGetServiceUuid32AndResult
                        (in_stack_00000008,uVar7,&local_3c,auStack_44,auStack_42,auStack_40);
      if (iVar3 == 0) {
        iVar3 = CsrBtUtilSdrGetServiceUuid128AndResult
                          (in_stack_00000008,uVar7,&local_34,auStack_44,auStack_42,auStack_40);
        if (iVar3 != 0) {
          if (local_3c != 0x1101) goto LAB_001833c6;
          goto LAB_0018336e;
        }
      }
      else {
        if (local_3c != 0x1101) {
LAB_001833c6:
          puVar4 = (undefined2 *)CsrPmemAlloc(2);
          *puVar4 = (short)uVar7;
          CsrBtUtilRfcConSetServiceHandleIndexList(param_1,param_2,puVar4,1);
          break;
        }
LAB_0018336e:
        local_30 = 0;
        iVar3 = CsrBtUtilSdrGetServiceHandle(in_stack_00000008,uVar7,&local_30);
        if (iVar3 == 1) {
          if (*(int *)(param_1 + 0x2c) == 0) {
            uVar5 = CsrPmemAlloc(uVar10 * 0x38);
            *(undefined4 *)(param_1 + 0x2c) = uVar5;
          }
          iVar3 = *(int *)(param_1 + 0x2a);
          if (iVar3 == 0) {
            param_1[0x28] = in_stack_00000004;
            iVar3 = CsrPmemAlloc(uVar10 * 8);
            *(int *)(param_1 + 0x2a) = iVar3;
          }
          *(short *)(iVar3 + uVar9 * 8) = (short)uVar7;
          iVar8 = uVar9 * 8;
          iVar3 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid
                            (in_stack_00000008,uVar7,0x100,&local_38,&local_3e);
          if (iVar3 == 1) {
            if (0x32 < local_3e) {
              local_3e = 0x32;
            }
            iVar3 = uVar9 * 0x38;
            memset((void *)(*(int *)(param_1 + 0x2c) + iVar3),0,0x32);
            memcpy((void *)(*(int *)(param_1 + 0x2c) + iVar3),local_38,(uint)local_3e);
            CsrUtf8StrTruncate(*(int *)(param_1 + 0x2c) + iVar3,local_3e);
          }
          else {
            *(undefined1 *)(*(int *)(param_1 + 0x2c) + uVar9 * 0x38) = 0;
          }
          iVar6 = uVar9 * 0x38;
          iVar3 = *(int *)(param_1 + 0x2c);
          uVar9 = uVar9 + 1 & 0xffff;
          bVar2 = true;
          *(undefined4 *)(iVar8 + *(int *)(param_1 + 0x2a) + 4) = local_30;
          *(undefined4 *)(iVar6 + iVar3 + 0x34) = local_30;
        }
      }
      uVar7 = uVar7 + 1 & 0xff;
    } while (uVar7 < uVar10);
    if (bVar2) {
      uVar7 = (uint)(ushort)param_1[0x28] * 0x38 & 0xffff;
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"csrBtSppServiceNameIndSend");
      }
      puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
      uVar1 = param_1[2];
      *puVar4 = 0x8008;
      puVar4[1] = uVar1;
      __dest = (void *)CsrPmemAlloc(uVar7);
      __src = *(void **)(param_1 + 0x2c);
      *(void **)(puVar4 + 2) = __dest;
      memcpy(__dest,__src,uVar7);
      uVar1 = *param_1;
      puVar4[4] = param_1[0x28];
      CsrBtSppMessagePut(uVar1,puVar4);
      CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  CsrPmemFree(local_34);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
