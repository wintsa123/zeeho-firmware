// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 CsrCmnListSearch、CsrStateEventExceptionWithInfo、fsm_32bit_run、CsrBtGattStartScanProcedure、__stack_chk_fail，使用字符串 "No conn or invalid state"，并访问全局量 LAB_002d402a，根据条件分支处理。
// 名称：FUN_002d3f88
// 地址：0x2d3f88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d3f88(Elf32_Ehdr *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  Elf32_Ehdr *local_2c;
  undefined2 local_28;
  Elf32_Ehdr *local_24;
  undefined4 *local_20;
  int local_1c;

  iVar5 = *(int *)&param_1->e_ident_class;
  uVar1 = *(ushort *)(iVar5 + 0x54);
  uVar4 = (uint)uVar1;
  local_1c = __stack_chk_guard;
  if ((uVar4 & 0x404) != 0x404) {
    uVar3 = uVar4 & 2;
    if ((uVar1 & 2) == 0) goto LAB_002d402a;
    if ((uVar4 & 0x202) != 0x202) {
      local_28 = 0x202;
      local_2c = param_1;
      iVar2 = CsrCmnListSearch(&param_1->e_ehsize,CsrBtGattAppIsProcedureMaskSet,&local_2c);
      uVar3 = 0;
      if (iVar2 != 0) {
        if ((int)((uint)*(ushort *)(iVar5 + 0x54) << 0x1f) < 0) {
          local_20 = *(undefined4 **)param_1;
          local_24 = &Elf32_Ehdr_00010000;
          iVar5 = CsrCmnListSearch(param_1[1].e_ident_pad + 3,CsrBtGattConnInstFindBtConnGattId,
                                   &local_24);
          if ((iVar5 == 0) || (*(short *)(iVar5 + 8) != 9)) {
            CsrStateEventExceptionWithInfo
                      ("No conn or invalid state",0x104,0x873c,0,
                       "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                       ,0x147);
            uVar3 = 0;
          }
          else {
            local_20 = &DAT_002e0000;
            local_24 = param_1;
            iVar2 = fsm_32bit_run(&csr_bt_gatt_conn_fsm,iVar5 + 8,0xf,&local_24,iVar5,1);
            if (iVar2 == 0) {
              CsrStateEventExceptionWithInfo
                        ("GATT FSM invalid state",0,0xf,*(undefined2 *)(iVar5 + 8),
                         "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/gatt/code/csr_bt_gatt_cm_sef.c"
                         ,0x142);
            }
            uVar3 = 4;
          }
        }
        else {
          CsrBtGattStartScanProcedure(param_1,param_2);
          uVar3 = param_2;
        }
      }
      goto LAB_002d402a;
    }
  }
  uVar3 = 0;
LAB_002d402a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
