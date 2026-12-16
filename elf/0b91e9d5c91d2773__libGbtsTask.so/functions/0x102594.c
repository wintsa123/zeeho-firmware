// 功能：处理 HidhDataInd。
// 名称：handleHidhDataInd
// 地址：0x102594
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001025ca) */

void handleHidhDataInd(int param_1)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t __n;
  undefined4 local_1138;
  undefined1 auStack_1134 [4096];
  undefined2 local_134;
  int local_1c;

  cVar1 = *(char *)(param_1 + 3);
  if (cVar1 == '\0') {
    return;
  }
  uVar2 = *(ushort *)(param_1 + 4);
  pcVar5 = *(char **)(param_1 + 8);
  local_1c = __stack_chk_guard;
  if (*pcVar5 == -0x5f) {
    memset(&local_1138,0,0x111c);
    if (cVar1 == '\x01') {
      local_1138 = 8;
    }
    else if (cVar1 == '\x02') {
      local_1138 = 7;
    }
    else if (cVar1 == '\x03') {
      local_1138 = 9;
    }
    __n = uVar2 - 1;
    local_134 = (undefined2)__n;
    memcpy(auStack_1134,pcVar5 + 1,__n);
    iVar3 = FUN_00101cf8(DAT_0046d2b4,&local_1138);
    if (((iVar3 != 0) && (iVar4 = ap_is_log_enable(), iVar4 != 0)) &&
       (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"uhid_write fd:%d ret:%d",DAT_0046d2b4,iVar3);
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"unknown hid report 0x%X",*pcVar5);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
