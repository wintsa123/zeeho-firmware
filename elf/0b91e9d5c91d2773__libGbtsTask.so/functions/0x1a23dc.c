// 功能：实现 CsrBtCmScoGetCurrentNegotiateParms：查询、读取或获取所需数据；调用 CsrGeneralExceptionWithInfo、__stack_chk_fail，使用字符串 "negotiateCnt->index < negotiateCnt->count && …"，并访问全局量 DAT_003157dc，根据条件分支处理。
// 名称：CsrBtCmScoGetCurrentNegotiateParms
// 地址：0x1a23dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoGetCurrentNegotiateParms(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *param_1 + (uint)*(ushort *)((int)param_1 + 6) * 0x2c;
  if (((uint)*(ushort *)((int)param_1 + 6) < (uint)*(ushort *)(param_1 + 1)) &&
     (*(ushort *)(iVar5 + 0x2a) < *(ushort *)(iVar5 + 0x28))) {
    uVar2 = *(undefined4 *)(iVar5 + 0x18);
    uVar3 = *(undefined4 *)(iVar5 + 0x1c);
    uVar4 = *(undefined4 *)(iVar5 + 0x20);
    uVar6 = 1;
    *param_2 = *(undefined4 *)(iVar5 + 0x14);
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    param_2[4] = *(undefined4 *)(iVar5 + 0x24);
    *(undefined2 *)param_2 = *(undefined2 *)(iVar5 + (uint)*(ushort *)(iVar5 + 0x2a) * 2);
  }
  else {
    CsrGeneralExceptionWithInfo
              (&DAT_003157dc,0,0,
               "negotiateCnt->index < negotiateCnt->count && negotiate->index < negotiate->count",
               "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/cm/code/csr_bt_cm_dm_sco_handler.c"
               ,0xf2);
    uVar6 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
