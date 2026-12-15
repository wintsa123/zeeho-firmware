// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0011bef8、get_time_s，使用字符串 "sbc_decode no connection playing,reopen"，并访问全局量 LAB_0011d04a，根据条件分支处理。
// 名称：FUN_0011cfd0
// 地址：0x11cfd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0011cfd0(int *param_1,int param_2,int param_3,int param_4,byte *param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;

  iVar1 = __stack_chk_guard;
  uVar2 = 0x41a4;
  iVar8 = *param_1;
  if (iVar8 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(byte *)(Av2Instance + 0x11) < 3) {
      if (*(byte *)(Av2Instance + 0x10) == *(byte *)(Av2Instance + 0x11)) goto LAB_0011d04a;
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,&DAT_002fd634,"sbc_decode no connection playing,reopen");
      }
      uVar2 = FUN_0011bef8(param_1);
      if (*(char *)(Av2Instance + 0x10) == *(char *)(Av2Instance + 0x11)) {
LAB_0011d04a:
        if (param_4 != 0 && param_5 != (byte *)0x0) {
          iVar3 = get_time_s();
          if (DAT_0047d264 == 0) {
            DAT_0047d268 = DAT_0047d268 + param_6;
            DAT_0047d264 = iVar3;
          }
          else {
            DAT_0047d268 = DAT_0047d268 + param_6;
            if (0 < iVar3 - DAT_0047d264) {
              iVar4 = ap_is_log_enable();
              if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
                iVar4 = param_6;
                uVar2 = __aeabi_idiv(DAT_0047d268,iVar3 - DAT_0047d264);
                __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",&DAT_00308cd4,uVar2,iVar4);
              }
              DAT_0047d268 = 0;
              DAT_0047d264 = iVar3;
            }
          }
          if (g_playstate_by_sbc != '\0') {
            uVar5 = get_sbc_zero(*(undefined1 *)(iVar8 + 0x10));
            DAT_0047d26c = DAT_0047d26c + param_6;
            if (param_6 != 0) {
              pbVar7 = param_5;
              do {
                pbVar6 = pbVar7 + 1;
                if (*pbVar7 == uVar5) {
                  DAT_0047d274 = DAT_0047d274 + 1;
                }
                pbVar7 = pbVar6;
              } while (pbVar6 != param_5 + param_6);
            }
            iVar3 = get_time_ms();
            if ((499 < (uint)(iVar3 - DAT_0047d270)) && (2000 < DAT_0047d26c)) {
              DAT_0047d270 = get_time_ms();
              iVar3 = Av2Instance;
              uVar2 = __aeabi_idiv(DAT_0047d274 * 100,DAT_0047d26c);
              on_sbc_percent(iVar3 + (*(byte *)(iVar3 + 0x11) + 0x22) * 8,uVar2);
              DAT_0047d26c = 0;
              DAT_0047d274 = 0;
            }
          }
          iVar3 = is_hfp_call();
          if (iVar3 == 0) {
            iVar3 = ap_is_enable_sbc_thread();
            if (iVar3 == 0) {
              uVar2 = FUN_0011c394(iVar8,param_6,param_5);
            }
            else {
              uVar2 = sbc_queue_enqueue(iVar8);
            }
          }
          else {
            iVar8 = get_time_s();
            if (DAT_0047d278 == 0) {
              DAT_0047d27c = DAT_0047d27c + param_6;
              DAT_0047d278 = iVar8;
            }
            else {
              DAT_0047d27c = DAT_0047d27c + param_6;
              if (0 < iVar8 - DAT_0047d278) {
                iVar3 = ap_is_log_enable();
                if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                  uVar2 = __aeabi_idiv(DAT_0047d27c,iVar8 - DAT_0047d278);
                  __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","call_free",uVar2,param_6)
                  ;
                }
                DAT_0047d27c = 0;
                DAT_0047d278 = iVar8;
              }
            }
            uVar2 = CsrPmemFree(param_5);
          }
        }
        if (iVar1 == __stack_chk_guard) {
                    /* WARNING: Could not recover jumptable at 0x0011d07e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(param_3 + (param_2 + 1U) * 4) + 0x20))
                    (param_1 + 1,param_2 + 1U & 0xff,param_3,1);
          return;
        }
        goto LAB_0011d28a;
      }
    }
    if (param_4 == 0 || param_5 == (byte *)0x0) {
      uVar2 = 1;
    }
    else {
      CsrPmemFree(param_5);
      uVar2 = 1;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0011d28a:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}
