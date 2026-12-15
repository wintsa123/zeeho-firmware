// 功能：实现 mnt_context_get_fstab：查询、读取或获取所需数据；调用 mnt_new_table、mnt_table_set_parser_errcb、mnt_context_switch_target_ns、mnt_context_get_cache、mnt_table_set_cache，操作全局量 LAB_00028aec，根据条件分支处理，读写参数对象字段。
// 名称：mnt_context_get_fstab
// 地址：0x28ae0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_get_fstab(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return -0x16;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar3 = mnt_new_table();
    *(int *)(param_1 + 0x18) = iVar3;
    if (iVar3 == 0) {
      return -0xc;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      mnt_table_set_parser_errcb();
    }
    iVar3 = mnt_context_switch_target_ns(param_1);
    if (iVar3 != 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x18);
      uVar1 = mnt_context_get_cache(param_1);
      mnt_table_set_cache(uVar4,uVar1);
      iVar2 = mnt_table_parse_fstab(*(undefined4 *)(param_1 + 0x18),0);
      iVar3 = mnt_context_switch_ns(param_1,iVar3);
      if (iVar3 != 0) {
        if (iVar2 != 0) {
          return iVar2;
        }
        goto LAB_00028aec;
      }
    }
    iVar3 = -0x1391;
  }
  else {
LAB_00028aec:
    iVar3 = 0;
    if (param_2 != (undefined4 *)0x0) {
      iVar3 = 0;
      *param_2 = *(undefined4 *)(param_1 + 0x18);
    }
  }
  return iVar3;
}
