// 功能：实现 dm_acl_lp_write_roleswitch_policy_req：设置、写入或发送数据；调用 CsrPmemFree、CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，操作全局量 LAB_0025ea1a、LAB_0025ea06，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_lp_write_roleswitch_policy_req
// 地址：0x25e9b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_lp_write_roleswitch_policy_req(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  undefined1 uVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  puVar4 = *(ushort **)(param_1 + 8);
  puVar5 = puVar4;
  if (*(short *)(param_1 + 2) != 0) {
    uVar8 = 2;
    goto LAB_0025ea1a;
  }
  sVar1 = *(short *)(param_1 + 4);
  if (sVar1 != 0) {
    uVar9 = (uint)(ushort)(sVar1 - 1);
    if (uVar9 != 0) {
      if ((*puVar4 & 0xc000) == 0) {
        if ((*puVar4 & 0xfff) != 0) {
          puVar7 = puVar4;
          do {
            if (puVar7 == puVar4 + (ushort)(sVar1 - 2)) goto LAB_0025ea06;
            puVar7 = puVar7 + 1;
            if ((*puVar7 & 0xc000) != 0) goto LAB_0025ea42;
          } while ((*puVar7 & 0xfff) != 0);
        }
        uVar8 = 1;
      }
      else {
LAB_0025ea42:
        uVar8 = 2;
      }
      if (puVar4[uVar9] != 0) {
        uVar8 = 3;
      }
      goto LAB_0025ea1a;
    }
LAB_0025ea06:
    uVar8 = 3;
    if (puVar4[uVar9] != 0) goto LAB_0025ea1a;
  }
  uVar8 = 0;
  puVar5 = DAT_0047f358;
  DAT_0047f358 = puVar4;
LAB_0025ea1a:
  CsrPmemFree(puVar5);
  puVar6 = (undefined2 *)CsrPmemAlloc(6);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar6 + 2) = uVar8;
  *puVar6 = 0x34b;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle();
  return;
}
