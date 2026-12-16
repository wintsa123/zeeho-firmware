// 功能：实现 hcicmd_set_event_filter：设置、写入或发送数据；调用 wrpdu_type、wrpdu_struct、__stack_chk_fail，操作全局量 DAT_00319ab0、DAT_00467de8，根据条件分支处理，读写参数对象字段。
// 名称：hcicmd_set_event_filter
// 地址：0x254764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hcicmd_set_event_filter(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  wrpdu_type(param_1,1,param_2 + 4);
  bVar1 = *(byte *)(param_2 + 2);
  if (*(byte *)(param_2 + 4) == 0) {
    bVar3 = bVar1 == 1;
  }
  else {
    if (*(byte *)(param_2 + 4) < 3) {
      wrpdu_type(param_1,1,param_2 + 5);
      if (*(byte *)(param_2 + 5) < 3) {
        uVar4 = (uint)*(byte *)(param_2 + 4) * 3 + (*(byte *)(param_2 + 5) - 3) & 0xffff;
        if (*(ushort *)(&DAT_00319ab0 + uVar4 * 2) == (ushort)bVar1) {
          wrpdu_struct(param_1,*(undefined4 *)(&DAT_00467de8 + uVar4 * 4),param_2 + 8);
          bVar3 = true;
          goto LAB_00254790;
        }
      }
    }
    bVar3 = false;
  }
LAB_00254790:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
