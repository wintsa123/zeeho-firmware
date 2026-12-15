// 功能：实现 SDS_Dataread_Indication：处理相关业务逻辑；调用 CsrMblkGetLength、CsrPmemAlloc、CsrMblkCopyToMemory、CsrMblkDestroy、sdp_uint16_r，操作全局量 LAB_00258fa8，按多分支选择处理路径，读写参数对象字段。
// 名称：SDS_Dataread_Indication
// 地址：0x258f58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SDS_Dataread_Indication(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  short sVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  uVar5 = CsrMblkGetLength(*(undefined4 *)(param_1 + 0xc));
  puVar6 = (undefined1 *)CsrPmemAlloc();
  CsrMblkCopyToMemory(*(undefined4 *)(param_1 + 0xc),0,uVar5,puVar6);
  CsrMblkDestroy(*(undefined4 *)(param_1 + 0xc));
  *(undefined1 **)(param_1 + 0xc) = puVar6;
  *(short *)(param_1 + 10) = (short)uVar5;
  puVar8 = puVar6;
  if (*(char *)(sdscb + 0x12) != '\x03') goto LAB_00258fa8;
  if (uVar5 < 6) {
    *(undefined2 *)(sdscb + 0x60) = 4;
  }
  else {
    iVar7 = sdp_uint16_r(puVar6);
    if (iVar7 == uVar5 - 5) {
      switch(*puVar6) {
      case 1:
switchD_0025902c_caseD_1:
        fsm_16bit_run(&sds_fsm,sdscb + 0x12,0xd,0,param_1);
        puVar8 = *(undefined1 **)(param_1 + 0xc);
        goto LAB_00258fa8;
      case 2:
        if ((puVar6[5] & 0xf8) == 0x30) {
          puVar8 = puVar6 + 5;
          sVar4 = FUN_00257a64(puVar8);
          if (((ushort)(sVar4 + 9) <= uVar5) && (iVar7 = sdp_uint16_r(puVar6,sVar4 + 6), iVar7 != 0)
             ) {
            iVar7 = FUN_00257ad4(uVar5,8,puVar8,2);
            goto joined_r0x0025912e;
          }
        }
        break;
      case 4:
        if (((0xd < uVar5) && ((puVar6[0xb] & 0xf8) == 0x30)) &&
           (uVar9 = sdp_uint16_r(puVar6,9), 6 < uVar9)) {
          puVar8 = puVar6 + 0xb;
          iVar7 = FUN_00257ad4(uVar5,0xc,puVar8,0);
joined_r0x0025912e:
          if ((iVar7 != 0) && (iVar7 = FUN_00257b94(puVar8), iVar7 != 0))
          goto switchD_0025902c_caseD_1;
        }
        break;
      case 6:
        if ((puVar6[5] & 0xf8) == 0x30) {
          iVar7 = FUN_00257a64(puVar6 + 5);
          if ((((iVar7 + 10 < (int)uVar5) &&
               (uVar9 = sdp_uint16_r(puVar6,iVar7 + 6U & 0xffff), 6 < uVar9)) &&
              (uVar9 = iVar7 + 8U & 0xffff, puVar8 = puVar6 + uVar9, (puVar6[uVar9] & 0xf8) == 0x30)
              ) && (iVar7 = FUN_00257ad4(uVar5,iVar7 + 9U & 0xffff,puVar8,0), iVar7 != 0)) {
            iVar7 = FUN_00257b94(puVar6 + 5);
            goto joined_r0x0025912e;
          }
        }
      }
      puVar8 = *(undefined1 **)(param_1 + 0xc);
      *(undefined2 *)(sdscb + 0x60) = 3;
    }
    else {
      puVar8 = *(undefined1 **)(param_1 + 0xc);
      *(undefined2 *)(sdscb + 0x60) = 4;
    }
  }
  iVar7 = sdscb;
  if ((puVar8 != (undefined1 *)0x0) && (4 < *(ushort *)(param_1 + 10))) {
    uVar3 = sdp_uint16_r(puVar6 + 1,0);
    iVar1 = sdscb;
    *(undefined2 *)(iVar7 + 0x28) = uVar3;
    FUN_00258f00(*(undefined2 *)(iVar1 + 0x60));
    FUN_002578d8();
    iVar7 = sdscb;
    *(undefined1 *)(sdscb + 0x5e) = 0;
    *(undefined2 *)(iVar7 + 0x60) = 0;
    puVar8 = *(undefined1 **)(param_1 + 0xc);
  }
LAB_00258fa8:
  CsrPmemFree(puVar8);
  iVar7 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 != iVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
