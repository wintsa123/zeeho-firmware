// 功能：实现 SIGH_LeSignalReceive：查询、读取或获取所需数据；调用 SIGH_SignalMtuExceeded、CsrMblkMap、read_uints、FUN_00274230、FUN_00273cfc，操作全局量 LAB_00274e78、LAB_00274ef4，根据条件分支处理，包含循环遍历。
// 名称：SIGH_LeSignalReceive
// 地址：0x274e58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIGH_LeSignalReceive(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined4 local_44;
  ushort local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (0x17 < param_3) {
    SIGH_SignalMtuExceeded(param_1,*param_2);
    goto LAB_00274e78;
  }
  iVar1 = CsrMblkMap(*param_2,0);
  if (iVar1 == 0) goto LAB_00274e78;
  local_3c = iVar1;
  read_uints(&local_3c,0x4122,(int)&local_44 + 1,&local_44,(int)&local_44 + 2);
  local_40 = local_44._2_2_ + 4;
  if (param_3 == local_40) {
    if (local_44._2_2_ < 2 || local_44._1_1_ != '\x01') {
      if ((dword *)(local_44 & 0xffffff00) == (dword *)0x81200) {
        iVar3 = FUN_00274230(param_1,&local_44);
        if (iVar3 == 0) {
          FUN_00273cfc(param_1,&local_44);
          read_uints(&local_3c,0x420c,&local_4c,&local_4a,&local_48,&local_46);
          if (-1 < (int)((uint)*(ushort *)(param_1 + -0x3e) << 0x1f)) {
            tbdaddr_copy_from_bd_addr(&local_38,*(undefined1 *)(param_1 + -0x50),param_1 + -0x4c);
            L2CA_ConnUpdateInd(local_44 & 0xff,local_38,uStack_34,uStack_30,local_4c,local_4a,
                               local_48,local_46);
            uVar2 = (uint)local_40;
            goto LAB_00274ef4;
          }
          FUN_00274ae8(param_1,local_44 & 0xff,0,0,0,0);
        }
      }
      else {
        if ((dword *)(local_44 & 0xffffff00) != DWORD_ARRAY_00018184 + 0x245f) {
          uVar2 = 0;
          goto LAB_00274ef4;
        }
        iVar3 = read_uint16(&local_3c);
        puVar5 = *(undefined4 **)(param_1 + 0x30);
        if (puVar5 != (undefined4 *)0x0) {
          puVar6 = puVar5;
          if ((uint)*(byte *)((int)puVar5 + 5) == (local_44 & 0xff)) {
            puVar6 = (undefined4 *)(param_1 + 0x30);
LAB_00274fe6:
            uVar4 = 0x801;
            if (iVar3 == 0) {
              uVar4 = 0;
            }
            *puVar6 = *puVar5;
            L2CA_ConnUpdateCfm(*(undefined2 *)((int)puVar5 + 0x12),uVar4,param_1 + -0x50);
            FUN_00273d50(puVar5);
          }
          else {
            while (puVar5 = (undefined4 *)*puVar6, puVar5 != (undefined4 *)0x0) {
              if ((local_44 & 0xff) == (uint)*(byte *)((int)puVar5 + 5)) goto LAB_00274fe6;
              puVar6 = puVar5;
            }
          }
        }
      }
      uVar2 = (uint)local_40;
    }
    else {
      uVar2 = FUN_00274934(param_1,&local_44);
    }
LAB_00274ef4:
    if (uVar2 != param_3) {
      FUN_00274ae8(param_1,local_44 & 0xff,0,0,0,0);
      CsrMblkUnmap(*param_2,iVar1);
      goto LAB_00274e78;
    }
  }
  CsrMblkUnmap(*param_2,iVar1);
LAB_00274e78:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
