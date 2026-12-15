// 功能：实现 putAnyType：设置、写入或发送数据；调用 block、ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "putAnyType oppc not init"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：putAnyType
// 地址：0x1463cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001459b6) */
/* WARNING: Removing unreachable block (ram,0x001459e4) */

void putAnyType(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_108 [44];
  undefined4 local_dc;
  char acStack_ac [128];
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  puVar3 = gOppPinst;
  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  if (gOppPinst == (undefined2 *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      if (local_1c == __stack_chk_guard) {
        return;
      }
    }
    else if (local_1c == __stack_chk_guard) {
      __android_log_print(6,&DAT_002fd634,"putAnyType oppc not init");
      return;
    }
LAB_00146494:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"putAnyType name:%s",param_1);
  }
  *(undefined1 *)(puVar3 + 8) = 1;
  *(undefined1 *)((int)puVar3 + 0x11) = 0;
  strncpy((char *)((int)puVar3 + 0x27),param_1,0xfff);
  puVar4 = gOppPinst;
  if (2 < *(byte *)(puVar3 + 0x815)) {
    if (local_1c == __stack_chk_guard) {
      local_2c = __stack_chk_guard;
      if (gOppPinst == (undefined2 *)0x0) {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"putObject oppc not init");
        }
      }
      else {
        memset(auStack_108,0,0x58);
        memset(acStack_ac,0,0x80);
        strcpy(acStack_ac,param_1);
        iVar5 = CsrBtStat(acStack_ac,auStack_108);
        if (iVar5 == 0) {
          iVar5 = CsrBtFopen(acStack_ac,"rb");
          *(int *)(puVar4 + 0xc) = iVar5;
          if (iVar5 == 0) {
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
              __android_log_print(6,&DAT_002fd634,"Failed to open file (%s)!\n",acStack_ac);
            }
          }
          else {
            *(undefined4 *)(puVar4 + 0x10) = 0;
            *(undefined4 *)(puVar4 + 0xe) = local_dc;
            uVar2 = CsrTimeGet(0);
            *(undefined4 *)(puVar4 + 0x81a) = uVar2;
            uVar2 = CsrUtf82Ucs2ByteString(param_1);
            puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
            uVar6 = *(undefined4 *)(puVar4 + 0xe);
            *(undefined4 *)(puVar3 + 8) = uVar2;
            puVar3[4] = 0;
            *(undefined4 *)(puVar3 + 6) = uVar6;
            *(undefined4 *)(puVar3 + 2) = 0;
            *puVar3 = 3;
            CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar3);
            iVar5 = ap_is_log_enable();
            if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
              __android_log_print(6,&DAT_002fd634,"Putting %s...\n",acStack_ac);
            }
          }
        }
        else {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"Failed to get information about the file (%s)!\n",
                                acStack_ac);
          }
        }
      }
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    goto LAB_00146494;
  }
  if (local_1c != __stack_chk_guard) goto LAB_00146494;
  local_1c = __stack_chk_guard;
  if (gOppPinst == (undefined2 *)0x0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 1)) {
      uVar2 = 0;
    }
    else {
      __android_log_print(6,&DAT_002fd634,"oppc not init");
      uVar2 = 0;
    }
    goto LAB_001462ca;
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 == 0) || (iVar5 = get_log_level(), iVar5 < 2)) {
    if (1 < *(byte *)(gOppPinst + 0x815)) goto LAB_001462c2;
LAB_0014631a:
    *(undefined1 *)(gOppPinst + 0x815) = 2;
    puVar4 = (undefined2 *)CsrPmemAlloc(0x30);
    puVar3 = gOppPinst;
    *puVar4 = 0;
    uVar1 = *puVar3;
    puVar4[2] = 8000;
    puVar4[1] = uVar1;
    *(undefined4 *)(puVar4 + 4) = local_28;
    *(undefined4 *)(puVar4 + 6) = uStack_24;
    *(undefined4 *)(puVar4 + 10) = 0;
    *(undefined4 *)(puVar4 + 8) = 0;
    puVar4[0xc] = 0;
    *(undefined4 *)(puVar4 + 0xe) = 0;
    puVar4[0x10] = 0;
    *(undefined4 *)(puVar4 + 0x12) = 0;
    *(undefined4 *)(puVar4 + 0x14) = 0;
    puVar4[0x16] = 0;
    *(undefined1 *)(puVar4 + 0x17) = *(undefined1 *)(puVar3 + 0x818);
    CsrSchedMessagePut(CSR_BT_OPC_IFACEQUEUE,0x107,puVar4);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","opp_connect");
    if (*(byte *)(gOppPinst + 0x815) < 2) goto LAB_0014631a;
LAB_001462c2:
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
      __android_log_print(6,&DAT_002fd634,"oppc is connecting or connected");
      uVar2 = 1;
      goto LAB_001462ca;
    }
  }
  uVar2 = 1;
LAB_001462ca:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
