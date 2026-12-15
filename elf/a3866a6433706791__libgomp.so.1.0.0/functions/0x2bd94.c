// 功能：实现 GOACC_enter_exit_data：处理相关业务逻辑；调用 FUN_0002cf8c、coprocessor_movefromRt、FUN_0002b890、FUN_00019fd8、FUN_0002de70，使用字符串 ">>>> GOACC_enter_exit_data UNHANDLED kind 0x%…"，并访问全局量 LAB_0002beb4，根据条件分支处理。
// 名称：GOACC_enter_exit_data
// 地址：0x2bd94
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_enter_exit_data
               (uint param_1,uint param_2,int param_3,int param_4,undefined2 *param_5,
               undefined4 param_6,int param_7,undefined1 param_8)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_2c [2];

  FUN_0002cf8c();
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(*(int *)((undefined *)0x40 + iVar5) + 4);
  if ((int)((*(uint *)(iVar5 + 4) | ~param_1) << 0x1f) < 0) {
    return;
  }
  if (param_7 != 0) {
    local_2c[0] = &param_8;
    FUN_0002b890(param_6,param_7,local_2c);
  }
  if (param_2 == 0) {
    (**(code **)(iVar5 + 0x84))(param_6);
  }
  else {
    puVar8 = param_5 + -1;
    uVar2 = *param_5;
    (**(code **)(iVar5 + 0x84))(param_6);
    uVar6 = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar4 = (uint)(byte)*puVar8;
      if (1 < uVar4 - 4) {
        if (uVar4 == 6) {
          uVar6 = 0;
          goto LAB_0002beb4;
        }
        uVar6 = uVar4 & 0x7e;
        if ((*puVar8 & 0x7e) == 0) goto LAB_0002beb4;
        if (((uVar4 & 0xef) != 7) && ((uVar4 & 0x7f) != 2)) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x");
        }
        break;
      }
      uVar6 = uVar6 + 1;
    } while (param_2 != uVar6);
    uVar6 = 0;
    bVar10 = (char)uVar2 == -0x7e;
    bVar11 = (char)uVar2 == '\a';
    do {
      uVar4 = uVar6 + 1;
      bVar1 = *(byte *)(param_5 + uVar6);
      if (uVar4 < param_2) {
        if (*(char *)(param_5 + uVar6 + 1) == '\x05') {
          uVar4 = uVar6 + 2;
          uVar7 = 3;
        }
        else {
          if (*(char *)(param_5 + uVar6 + 1) != '\x04') goto LAB_0002be6c;
          uVar7 = 2;
        }
        FUN_0002de70(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4),
                     (bVar1 & 0x7f) == 2,param_6,bVar10 || bVar11,uVar7);
        uVar6 = uVar4 + 1;
      }
      else {
LAB_0002be6c:
        if (bVar1 == 0x17) {
LAB_0002be7a:
          iVar9 = uVar6 * 4;
          iVar3 = acc_is_present(*(undefined4 *)(param_3 + uVar6 * 4),
                                 *(undefined4 *)(param_4 + uVar6 * 4));
          uVar6 = uVar4;
          if (iVar3 != 0) {
            if (bVar10 || bVar11) {
              acc_delete_finalize();
            }
            else {
              acc_delete(*(undefined4 *)(param_3 + iVar9),*(undefined4 *)(param_4 + iVar9));
            }
          }
        }
        else {
          if (bVar1 < 0x18) {
            if (bVar1 != 2) {
              if (bVar1 != 7) goto LAB_0002bf2c;
              goto LAB_0002be7a;
            }
          }
          else if (bVar1 != 0x82) {
LAB_0002bf2c:
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x",bVar1);
          }
          if (bVar10 || bVar11) {
            acc_copyout_finalize();
            uVar6 = uVar4;
          }
          else {
            acc_copyout(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
            uVar6 = uVar4;
          }
        }
      }
    } while (uVar6 < param_2);
  }
LAB_0002bdd6:
  (**(code **)(iVar5 + 0x84))(0xfffffffe);
  return;
LAB_0002beb4:
  do {
    uVar4 = uVar6 + 1;
    bVar1 = *(byte *)(param_5 + uVar6);
    if (uVar4 < param_2) {
      if (*(char *)(param_5 + uVar6 + 1) == '\x05') {
        uVar4 = uVar6 + 2;
        uVar7 = 3;
      }
      else {
        if (*(char *)(param_5 + uVar6 + 1) != '\x04') goto LAB_0002bed0;
        uVar7 = 2;
      }
      iVar3 = uVar6 * 4;
      uVar6 = uVar4 + 1;
      FUN_0002dcd8(uVar7,param_3 + iVar3,param_4 + iVar3);
    }
    else {
LAB_0002bed0:
      if (bVar1 == 0x80) {
LAB_0002bea2:
        acc_create(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
        uVar6 = uVar4;
      }
      else {
        if (bVar1 < 0x81) {
          if (bVar1 == 0) goto LAB_0002bea2;
          if (bVar1 != 1) goto LAB_0002bef0;
        }
        else if (bVar1 != 0x81) {
LAB_0002bef0:
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8(">>>> GOACC_enter_exit_data UNHANDLED kind 0x%.2x");
        }
        acc_copyin(*(undefined4 *)(param_3 + uVar6 * 4),*(undefined4 *)(param_4 + uVar6 * 4));
        uVar6 = uVar4;
      }
    }
  } while (uVar6 < param_2);
  goto LAB_0002bdd6;
}
