// 功能：内部函数：中止执行流程或报告断言失败；调用 nlmsg_get_proto、nlmsg_hdr、__errno_location、fprintf、nl_msg_dump，使用字符串 "DBG<2>%20s:%-4u %s: Cache manager %p, handlin…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000194c4
// 地址：0x194c4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000194c4(void *param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *param6;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_30;
  int local_2c;

  iVar2 = nlmsg_get_proto();
  iVar3 = nlmsg_hdr(param_1);
  uVar1 = *(ushort *)(iVar3 + 4);
  local_30 = 0x19659;
  local_2c = 0;
  if (1 < nl_debug) {
    piVar5 = __errno_location();
    iVar3 = *piVar5;
    fprintf(stderr,"DBG<2>%20s:%-4u %s: Cache manager %p, handling new message %p as event\n",
            "lib/cache_mngr.c",0x56,"event_input",param_2,param_1);
    *piVar5 = iVar3;
    if (3 < nl_debug) {
      nl_msg_dump(param_1,stderr);
    }
  }
  if (*param_2 != iVar2) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/cache_mngr.c",0x5e,"event_input");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/cache_mngr.c",0x5e,"event_input");
  }
  if (0 < param_2[2]) {
    iVar8 = 0;
    iVar2 = param_2[5];
    iVar3 = iVar8;
    do {
      param6 = *(void **)(iVar2 + iVar3);
      if (param6 != (void *)0x0) {
        iVar9 = *(int *)((int)param6 + 0x20);
        uVar7 = *(uint *)(iVar9 + 0x5c);
        if (-1 < (int)uVar7) {
          iVar6 = iVar9;
          do {
            if (uVar1 == uVar7) {
              if (1 < nl_debug) {
                piVar5 = __errno_location();
                iVar8 = *piVar5;
                fprintf(stderr,"DBG<2>%20s:%-4u %s: Associated message %p to cache %p\n",
                        "lib/cache_mngr.c",0x6c,"event_input",param_1,param6);
                iVar2 = param_2[5];
                *piVar5 = iVar8;
              }
              local_2c = iVar2 + iVar3;
              uVar4 = nlmsg_hdr(param_1);
              uVar4 = nl_cache_parse(iVar9,0,uVar4,&local_30);
              return uVar4;
            }
            uVar7 = *(uint *)(iVar6 + 0x68);
            iVar6 = iVar6 + 0xc;
          } while (-1 < (int)uVar7);
        }
      }
      iVar8 = iVar8 + 1;
      iVar3 = iVar3 + 0x10;
    } while (param_2[2] != iVar8);
  }
  return 1;
}
