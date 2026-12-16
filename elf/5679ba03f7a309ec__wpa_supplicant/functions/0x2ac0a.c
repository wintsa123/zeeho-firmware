// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000252ba、FUN_000b16fc、FUN_000b3bfc、FUN_0002a718，使用字符串 "SAE: Derive PT - group %d"，并访问全局量 LAB_0002acb8，根据条件分支处理。
// 名称：FUN_0002ac0a
// 地址：0x2ac0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_0002ac0a(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *local_118;
  int *local_108;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined1 auStack_ec [64];
  undefined1 auStack_ac [136];

  local_f4 = 0x13;
  uStack_f0 = 0;
  if (param_1 == (undefined4 *)0x0) {
    param_1 = &local_f4;
  }
  local_108 = param_1 + -1;
  local_118 = (int *)0x0;
  do {
    piVar1 = local_118;
LAB_0002acb8:
    while( true ) {
      do {
        local_108 = local_108 + 1;
        iVar11 = *local_108;
        if (iVar11 < 1) {
          return piVar1;
        }
        FUN_000204c8(2,"SAE: Derive PT - group %d",iVar11);
      } while ((0x20 < param_3) || (piVar2 = (int *)FUN_000252ba(0x18), piVar2 == (int *)0x0));
      piVar2[1] = iVar11;
      iVar3 = FUN_000b16fc(iVar11);
      piVar2[2] = iVar3;
      if (iVar3 != 0) break;
      iVar3 = FUN_000b3bfc(iVar11);
      piVar2[4] = iVar3;
      if (iVar3 != 0) {
        iVar11 = FUN_0002a718(iVar3,param_2,param_3,param_4,param_5,param_6);
        piVar2[5] = iVar11;
        if (iVar11 != 0) goto LAB_0002ae4c;
        goto LAB_0002acaa;
      }
      FUN_000204c8(2,"SAE: Unsupported group %d",iVar11);
LAB_0002acb2:
      FUN_0002abe0(piVar2);
    }
    uVar4 = FUN_000b17d0();
    uVar5 = FUN_000b17a2(iVar3);
    if (uVar5 < 0x43) {
      uVar6 = FUN_0002a6f0();
      iVar10 = uVar5 + (uVar5 + 1 >> 1);
      iVar8 = FUN_0002945c(uVar6,param_2,param_3,param_4,param_5,param_6,auStack_ec);
      if (iVar8 < 0) goto LAB_0002ac70;
      iVar8 = FUN_000294f0(uVar6,auStack_ec,uVar6,"SAE Hash to Element u1 P1",auStack_ac,iVar10);
      if (iVar8 < 0) goto LAB_0002ac70;
      FUN_000208a8(2,"SAE: pwd-value (u1 P1)",auStack_ac,iVar10);
      iVar8 = FUN_000b1394(auStack_ac,iVar10);
      if (iVar8 == 0) goto LAB_0002ac70;
      iVar9 = FUN_000b142e(iVar8,uVar4,iVar8);
      if ((iVar9 < 0) || (iVar9 = FUN_000b13c6(iVar8,auStack_ac,0x84,uVar5), iVar9 < 0)) {
        iVar11 = 0;
        iVar10 = 0;
        iVar9 = 0;
      }
      else {
        FUN_000208a8(2,"SAE: u1",auStack_ac,uVar5);
        iVar9 = FUN_000295a4(iVar3,iVar11,iVar8);
        if (iVar9 == 0) {
          iVar11 = 0;
          iVar10 = 0;
        }
        else {
          iVar7 = FUN_000294f0(uVar6,auStack_ec,uVar6,"SAE Hash to Element u2 P2",auStack_ac,iVar10)
          ;
          if (iVar7 < 0) {
LAB_0002ae0e:
            iVar11 = 0;
            iVar10 = 0;
          }
          else {
            FUN_000208a8(2,"SAE: pwd-value (u2 P2)",auStack_ac,iVar10);
            FUN_000b13bc(iVar8,1);
            iVar8 = FUN_000b1394(auStack_ac,iVar10);
            if (iVar8 == 0) {
              iVar11 = 0;
              iVar10 = 0;
            }
            else {
              iVar10 = FUN_000b142e(iVar8,uVar4,iVar8);
              if ((iVar10 < 0) || (iVar10 = FUN_000b13c6(iVar8,auStack_ac,0x84,uVar5), iVar10 < 0))
              goto LAB_0002ae0e;
              FUN_000208a8(2,"SAE: u2",auStack_ac,uVar5);
              iVar10 = FUN_000295a4(iVar3,iVar11,iVar8);
              if (iVar10 == 0) {
                iVar11 = 0;
              }
              else {
                iVar11 = FUN_000b1798(iVar3);
                if ((iVar11 != 0) && (iVar3 = FUN_000b1910(iVar3,iVar9,iVar10,iVar11), iVar3 < 0)) {
                  FUN_000b17e6(iVar11,1);
                  iVar11 = 0;
                }
              }
            }
          }
        }
      }
    }
    else {
LAB_0002ac70:
      iVar11 = 0;
      iVar10 = 0;
      iVar9 = 0;
      iVar8 = 0;
    }
    FUN_000202ce(auStack_ec,0x40);
    FUN_000202ce(auStack_ac,0x84);
    FUN_000b13bc(iVar8,1);
    FUN_000b17e6(iVar9,1);
    FUN_000b17e6(iVar10,1);
    piVar2[3] = iVar11;
    if (iVar11 == 0) {
LAB_0002acaa:
      FUN_000204c8(2,"SAE: Failed to derive PT");
      goto LAB_0002acb2;
    }
LAB_0002ae4c:
    if (local_118 != (int *)0x0) {
      *local_118 = (int)piVar2;
      local_118 = piVar2;
      goto LAB_0002acb8;
    }
    local_118 = piVar2;
  } while( true );
}
