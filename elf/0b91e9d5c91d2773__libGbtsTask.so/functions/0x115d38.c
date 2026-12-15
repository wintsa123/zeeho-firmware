// 功能：处理 AvStreamDataInd。
// 名称：handleAvStreamDataInd
// 地址：0x115d38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleAvStreamDataInd(int param_1,int param_2)

{
  int param2;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  int local_2c;

  uVar4 = (uint)*(byte *)(param_1 + 0x21);
  local_2c = __stack_chk_guard;
  if (uVar4 == 0) {
    param2 = getIndexFromShandle(param_1,*(undefined1 *)(param_2 + 2));
    if (*(char *)(param2 * 0x30 + param_1 + 0x25) == '\x03') {
      *(char *)(param_1 + 0x10) = (char)param2;
      local_40 = uVar4;
      local_3c = uVar4;
      local_38 = uVar4;
      local_34 = uVar4;
      local_30 = uVar4;
      sprintf((char *)&local_40,"av_dataind%d",param2);
      iVar1 = get_time_s();
      uVar4 = (uint)*(ushort *)(param_2 + 6);
      if (DAT_0047b23c == 0) {
        DAT_0047b240 = DAT_0047b240 + uVar4;
        DAT_0047b23c = iVar1;
      }
      else {
        DAT_0047b240 = DAT_0047b240 + uVar4;
        if (0 < iVar1 - DAT_0047b23c) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            uVar4 = (uint)*(ushort *)(param_2 + 6);
            uVar3 = __aeabi_idiv(DAT_0047b240,iVar1 - DAT_0047b23c);
            __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d",&local_40,uVar3,uVar4);
          }
          uVar4 = (uint)*(ushort *)(param_2 + 6);
          DAT_0047b240 = 0;
          DAT_0047b23c = iVar1;
        }
      }
      (**(code **)(*(int *)(param_1 + 0xc4) + 0x20))
                (param_1 + param2 * 0x30 + 0x44,0,param_1 + 0xc4,1,*(undefined4 *)(param_2 + 8),
                 uVar4);
    }
    else {
      CsrPmemFree(*(undefined4 *)(param_2 + 8));
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
