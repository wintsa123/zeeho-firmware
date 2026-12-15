// 功能：实现 hfp_set_speaker_volume：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、hfp_get_connection、CsrPmemAlloc，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_set_speaker_volume
// 地址：0x1268c0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_set_speaker_volume(undefined4 *param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar6 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar6 = ap_is_log_enable();
    if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
      uVar7 = 0;
      goto LAB_0012693a;
    }
LAB_001269c6:
    uVar7 = 0;
    goto LAB_0012693a;
  }
  if (param_1 == (undefined4 *)0x0) {
    if (*(char *)(hfAppInstData + (uint)*(byte *)(hfAppInstData + 0xb16) * 0x3b0 + 0x24) == '\0') {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,0x2ffae0,"hfp_set_speaker_volume");
        uVar7 = 0;
        goto LAB_0012693a;
      }
      goto LAB_001269c6;
    }
    uVar2 = (uint)*(byte *)(hfAppInstData + 0xb16);
  }
  else {
    uVar2 = hfp_get_connection();
    uVar2 = uVar2 & 0xffff;
    if (uVar2 == 0xff) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
        __android_log_print(6,&DAT_002fd634,"%s not connected","hfp_set_speaker_volume");
      }
      goto LAB_001269c6;
    }
  }
  iVar3 = ap_is_log_enable();
  if (iVar3 == 0) {
    iVar3 = uVar2 << 2;
    iVar8 = uVar2 << 6;
LAB_00126902:
    iVar4 = ap_is_log_enable();
  }
  else {
    iVar4 = get_log_level();
    iVar3 = uVar2 * 4;
    iVar8 = uVar2 * 0x40;
    if (iVar4 < 2) goto LAB_00126902;
    __android_log_print(4,&DAT_002fd634,"%s addr:%04x%02x%06x connection:%d conId:0x%x volume:%d",
                        "hfp_set_speaker_volume",*(undefined2 *)((int)param_1 + 6),
                        *(undefined1 *)(param_1 + 1),*param_1,uVar2,
                        *(undefined4 *)(iVar6 + uVar2 * 0x3b0 + 0x2c));
    iVar4 = ap_is_log_enable();
  }
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","hfp_set_speaker_volume",0x34c);
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar5 + 4) = param_2;
  uVar7 = *(undefined4 *)(iVar6 + ((iVar8 - iVar3) - uVar2) * 0x10 + 0x2c);
  *puVar5 = 0x16;
  *(undefined4 *)(puVar5 + 2) = uVar7;
  CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar5);
  uVar7 = 1;
LAB_0012693a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
