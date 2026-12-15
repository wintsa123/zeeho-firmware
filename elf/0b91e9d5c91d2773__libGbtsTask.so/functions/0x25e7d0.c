// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dm_acl_find_by_bd_addr、Send_DM_Mode_Change_Event、__stack_chk_fail，操作全局量 LAB_0025e800，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025e7d0
// 地址：0x25e7d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025e7d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_find_by_bd_addr();
  if (iVar2 == 0) {
    uVar3 = 2;
    uVar4 = 0;
  }
  else {
    if ((-1 < (int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x18)) && (*(short *)(iVar2 + 0xac) == 0)) {
      uVar3 = 1;
      *(ushort *)(iVar2 + 0x1a) = *(ushort *)(iVar2 + 0x1a) | 0x80;
      goto LAB_0025e800;
    }
    uVar4 = *(undefined1 *)(iVar2 + 0x24);
    uVar3 = 0xc;
  }
  Send_DM_Mode_Change_Event(uVar3,param_1,uVar4,0);
  uVar3 = 0;
LAB_0025e800:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
