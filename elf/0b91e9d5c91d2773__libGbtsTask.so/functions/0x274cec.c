// 功能：实现 SIGH_SignalReceive：查询、读取或获取所需数据；调用 CsrMblkMap、read_uints、CsrMblkUnmap、FUN_00274ae8、__stack_chk_fail，操作全局量 LAB_00274dc8、PTR_LAB_00274cb0_1_00465ac0，根据条件分支处理，包含循环遍历。
// 名称：SIGH_SignalReceive
// 地址：0x274cec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_SignalReceive(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char local_38;
  byte local_37;
  ushort local_36;
  short local_34;
  int local_30;
  int local_2c;

  uVar3 = 0;
  local_38 = '\0';
  local_2c = __stack_chk_guard;
  if ((int)param_3 < 4) {
    uVar3 = 0;
  }
  else {
    do {
      local_38 = '\0';
      iVar2 = CsrMblkMap(*param_2,0,param_3);
      if (iVar2 == 0) break;
      local_30 = iVar2 + uVar3;
      read_uints(&local_30,0x4122,&local_37,&local_38,&local_36);
      if (0xb < local_37) {
        local_37 = 0;
      }
      if (((int)((param_3 - uVar3) + -3) <= (int)(uint)local_36) ||
         ((uint)local_36 < (uint)*(ushort *)((uint)local_37 * 2 + 0x31ed84))) {
LAB_00274dc8:
        CsrMblkUnmap(*param_2,iVar2);
        break;
      }
      local_34 = local_36 + 4;
      iVar1 = (*(code *)(&PTR_LAB_00274cb0_1_00465ac0)[local_37])(param_1,&local_38);
      if (iVar1 == 0) goto LAB_00274dc8;
      uVar3 = uVar3 + iVar1 & 0xffff;
      CsrMblkUnmap(*param_2,iVar2);
      local_38 = '\0';
    } while ((int)(uVar3 + 3) < (int)param_3);
  }
  if ((param_3 != uVar3) && (local_38 != '\0')) {
    FUN_00274ae8(param_1,local_38,0,0,0,0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
