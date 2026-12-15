// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、recvfrom_flags、FUN_00147018、mDNSAddrIsDNSMulticast、strcmp，使用字符串 "m != NULL"，并访问全局量 LAB_0014714e，根据条件分支处理。
// 名称：FUN_00147050
// 地址：0x147050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00147050(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  bool bVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined4 local_23a0;
  undefined1 uStack_2389;
  undefined2 auStack_2388 [2];
  undefined4 uStack_2384;
  undefined4 uStack_2380;
  undefined1 auStack_237c [16];
  undefined1 auStack_236c [4];
  undefined1 auStack_2368 [16];
  undefined1 auStack_2358 [4];
  undefined1 auStack_2354 [16];
  undefined1 auStack_2344 [16];
  int local_2334;
  char local_2330 [16];
  undefined1 auStack_2320 [8956];

  if (param_2 == 0) {
    local_23a0 = 0;
  }
  else {
    local_23a0 = *(undefined4 *)(param_2 + 0x1428);
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m != NULL","src/mDNSPosix/mDNSPosix.c",0xed,"SocketDataReady");
  }
  if (param_3 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("skt >= 0","src/mDNSPosix/mDNSPosix.c",0xee,"SocketDataReady");
  }
  uStack_2384 = 0x10;
  uStack_2380 = 0;
  puVar5 = auStack_237c;
  puVar7 = auStack_2344;
  iVar1 = recvfrom_flags(param_3,auStack_2320,0x22f8,&uStack_2380,auStack_237c,&uStack_2384,
                         auStack_2344,&uStack_2389);
  uVar8 = (undefined2)((uint)puVar7 >> 0x10);
  uVar6 = (undefined2)((uint)puVar5 >> 0x10);
  if (iVar1 < 0) {
    return;
  }
  FUN_00147018(auStack_237c,auStack_236c,auStack_2368,auStack_2388);
  FUN_00147018(auStack_2344,auStack_2358,auStack_2354,0);
  if (param_2 == 0) {
    iVar3 = mDNSAddrIsDNSMulticast(auStack_2358);
    if (iVar3 != 0) {
      return;
    }
    goto LAB_0014714e;
  }
  __s2 = *(char **)(param_2 + 0x14a0);
  iVar3 = *(int *)(param_2 + 0x14a8);
  if (local_2330[0] == '\0') {
    if (local_2334 != -1) {
      bVar4 = local_2334 != iVar3;
      goto joined_r0x00147196;
    }
  }
  else {
    iVar2 = strcmp(local_2330,__s2);
    bVar4 = iVar2 != 0;
joined_r0x00147196:
    if (bVar4) {
      verbosedebugf_("SocketDataReady ignored a packet from %#a to %#a on interface %s/%d expecting %#a/%s/%d/%d"
                     ,auStack_236c,auStack_2358,local_2330,local_2334,param_2 + 0x142c,__s2,iVar3,
                     param_3);
      DAT_0036d40c = DAT_0036d40c + 1;
      if ((DAT_0036d414 * (DAT_0036d410 + 1) + DAT_0036d410 + 1) * 2 < DAT_0036d40c) {
        fprintf(stderr,
                "*** WARNING: Received %d packets; Accepted %d packets; Rejected %d packets because of interface mismatch\n"
                ,DAT_0036d40c + DAT_0036d410,DAT_0036d410,DAT_0036d40c);
        DAT_0036d40c = 0;
        DAT_0036d410 = 0;
      }
      return;
    }
  }
  verbosedebugf_("SocketDataReady got a packet from %#a to %#a on interface %#a/%s/%d/%d",
                 auStack_236c,auStack_2358,param_2 + 0x142c,__s2,iVar3,param_3);
  uVar8 = (undefined2)((uint)param_3 >> 0x10);
  uVar6 = (undefined2)((uint)__s2 >> 0x10);
  DAT_0036d410 = DAT_0036d410 + 1;
LAB_0014714e:
  mDNSCoreReceive(param_1,auStack_2320,auStack_2320 + iVar1,auStack_236c,
                  CONCAT22(uVar6,auStack_2388[0]),auStack_2358,CONCAT22(uVar8,0xe914),local_23a0);
  return;
}
