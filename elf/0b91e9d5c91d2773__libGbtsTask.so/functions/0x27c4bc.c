// 功能：实现 att_error_cfm：输出日志或调试信息；调用 att_exchange_mtu_cfm、att_find_info_cfm、att_find_by_type_value_cfm、att_read_by_type_cfm、att_read_cfm，操作全局量 LAB_0027c536、LAB_0027c614，按多分支选择处理路径，读写参数对象字段。
// 名称：att_error_cfm
// 地址：0x27c4bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_error_cfm(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                  undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar1 = __stack_chk_guard;
  uVar3 = CONCAT44(param_2,param_1);
  switch(param_3) {
  case 2:
    uVar2 = (uint)*(ushort *)(param_2 + 8);
    if (0x16 < uVar2) {
      uVar2 = 0x17;
    }
    *(short *)(param_2 + 8) = (short)uVar2;
    goto LAB_0027c536;
  case 3:
    uVar2 = (uint)*(ushort *)(param_2 + 8);
LAB_0027c536:
    if (uVar1 == __stack_chk_guard) {
      att_exchange_mtu_cfm(param_1,*(undefined2 *)(param_2 + 4),uVar2,param_5);
      return;
    }
    goto LAB_0027c614;
  case 4:
  case 5:
    uVar3 = att_find_info_cfm(param_1,*(undefined2 *)(param_2 + 4),param_4,0,0,param_5);
    break;
  case 6:
  case 7:
    att_find_by_type_value_cfm(param_1,*(undefined2 *)(param_2 + 4),param_4,0);
    return;
  case 8:
  case 9:
    uVar3 = att_read_by_type_cfm(param_1,*(undefined2 *)(param_2 + 4),param_4,param_5,0,0);
    break;
  case 10:
  case 0xb:
    att_read_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5);
    return;
  case 0xc:
  case 0xd:
    att_read_blob_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5);
    return;
  case 0xe:
  case 0xf:
    att_read_multi_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5);
    return;
  case 0x10:
  case 0x11:
    uVar3 = att_read_by_group_type_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5,param_4,0,0,0);
    break;
  case 0x12:
  case 0x13:
    att_write_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5);
    return;
  case 0x16:
  case 0x17:
    uVar3 = att_prepare_write_cfm(param_1,*(undefined2 *)(param_2 + 4),param_4,0,param_5,0,0);
    break;
  case 0x18:
  case 0x19:
    att_execute_write_cfm(param_1,*(undefined2 *)(param_2 + 4),param_4,param_5);
    return;
  case 0x1d:
    att_handle_value_cfm(param_1,*(undefined2 *)(param_2 + 4),param_5);
    return;
  }
  uVar2 = uVar1;
  if (uVar1 == __stack_chk_guard) {
    return;
  }
LAB_0027c614:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),uVar2);
}
