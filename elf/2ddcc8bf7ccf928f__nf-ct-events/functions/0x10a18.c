// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 nlmsg_hdr、printf、nl_msg_parse、nl_geterror、nl_cli_fatal，使用字符串 "DELETE"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010a18
// 地址：0x10a18
// 组件：nf-ct-events
// 反编译器：Ghidra 12.2

undefined4 FUN_00010a18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uStack_10;

  uStack_10 = param_4;
  iVar1 = nlmsg_hdr();
  if (*(char *)(iVar1 + 4) == '\x02') {
    printf("DELETE ");
  }
  else if (*(char *)(iVar1 + 4) == '\0') {
    if ((*(ushort *)(iVar1 + 6) & 0x600) == 0) {
      printf("UPDATE ");
    }
    else {
      printf("NEW ");
    }
  }
  else {
    printf("UNKNOWN ");
  }
  iVar1 = nl_msg_parse(param_1,0x10a95,param_2);
  if (iVar1 < 0) {
    uVar2 = nl_geterror();
    uVar2 = nl_cli_fatal(iVar1,"nl_msg_parse: %s",uVar2);
    uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    UNRECOVERED_JUMPTABLE = (code *)0x10a95;
    local_30 = stdout;
    local_4c = 1;
    local_48 = 0;
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_34 = uStack_44;
    uStack_2c = uStack_44;
    uStack_24 = uStack_44;
    uStack_1c = uStack_44;
    nl_object_dump(uVar2,&local_4c);
                    /* WARNING: Could not recover jumptable at 0x00010aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)();
    return uVar2;
  }
  return 0;
}
