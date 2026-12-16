// 功能：实现 CID_FsmConfigCfm：处理相关业务逻辑；调用 FUN_0027249c、FUN_002724dc、FUN_00272258、L2CA_ConfigCfm、FUN_002723f8，操作全局量 LAB_0027340c、LAB_002734c4，根据条件分支处理，包含循环遍历。
// 名称：CID_FsmConfigCfm
// 地址：0x2733e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConfigCfm(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 local_4e;
  int local_4c [11];

  piVar7 = *(int **)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  local_4c[0] = 0;
  local_4c[10] = __stack_chk_guard;
  local_4e = 0;
  if (piVar7 == (int *)0x0) {
    iVar1 = FUN_0027249c(param_1 + 0x14);
    if (iVar1 != 0) {
      piVar7 = *(int **)(param_1 + 0x14);
      goto LAB_0027340c;
    }
  }
  else {
LAB_0027340c:
    iVar1 = FUN_002724dc(piVar7 + 2,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 0xc));
    if (iVar1 != 0) {
      uVar8 = (uint)*(ushort *)(param_2 + 4);
      if ((int)(uVar8 << 0x1f) < 0) {
        uVar6 = (uint)*(ushort *)((int)piVar7 + 6);
        uVar3 = (uint)*(ushort *)(piVar7 + 1);
        local_4c[0] = *piVar7 + uVar6;
        if (uVar6 < uVar3) {
          uVar4 = (uint)(byte)(*(char *)(local_4c[0] + 1) + 2);
          if (uVar4 < 0x29) {
            uVar10 = 0;
            do {
              uVar6 = uVar6 + uVar4 & 0xffff;
              uVar10 = uVar4 + uVar10 & 0xffff;
              if (uVar3 <= uVar6) goto LAB_002734c4;
              uVar4 = (uint)(byte)(*(char *)(*piVar7 + uVar6 + 1) + 2);
            } while (uVar10 + uVar4 < 0x29);
          }
          else {
            uVar10 = 0;
          }
          *(short *)((int)piVar7 + 6) = (short)uVar6;
          local_4e = (undefined2)uVar10;
          bVar5 = uVar6 < uVar3;
          uVar9 = 0xffff;
        }
        else {
          uVar10 = 0;
LAB_002734c4:
          *(short *)((int)piVar7 + 6) = (short)uVar6;
          uVar9 = 0xffff;
          local_4e = (undefined2)uVar10;
          bVar5 = false;
        }
      }
      else {
        local_4c[0] = piVar7[2];
        local_4e = (undefined2)piVar7[3];
        FUN_00272258(local_4c,&local_4e,local_4c + 1);
        if ((*(short *)(param_2 + 6) == 4) ||
           (L2CA_ConfigCfm(param_1,*(short *)(param_2 + 6),local_4c + 1),
           *(short *)(param_2 + 6) != 0)) {
          uVar9 = 0xffff;
          FUN_002723f8(param_1 + 0x14,0);
        }
        else {
          *(undefined1 *)(param_1 + 0x2b) = 1;
          FUN_00272340(param_1);
          uVar9 = CID_ConfigComplete(param_1);
        }
        uVar8 = (uint)*(ushort *)(param_2 + 4);
        bVar5 = false;
      }
      goto LAB_00273448;
    }
  }
  local_4c[1] = 0;
  uVar9 = 0xffff;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[8] = 0;
  local_4c[9] = 0;
  L2CA_ConfigCfm(param_1,0x805,local_4c + 1);
  uVar8 = (uint)*(ushort *)(param_2 + 4);
  bVar5 = false;
LAB_00273448:
  if ((int)(uVar8 << 0x1f) < 0) {
    uVar2 = SIG_SignalCreateConfigSignal(param_1,local_4e,local_4c[0],bVar5,0,0);
    SIGH_SignalSend(*(undefined4 *)(param_1 + 4),uVar2);
  }
  if (local_4c[10] != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}
