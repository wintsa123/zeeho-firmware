// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、FUN_41e0dca8、FUN_41e0db2c、dcgettext，使用字符串 "[-%s]"，并访问全局量 LAB_41e0e47c_1，根据条件分支处理。
// 名称：FUN_41e0e4a0
// 地址：0x41e0e4a0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0e4a0(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  char *local_40;
  char *local_3c;
  char *local_38;
  undefined4 *local_34;
  undefined1 *local_2c [2];

  iVar8 = param_1[1];
  if (iVar8 != 0) {
    sVar3 = strlen((char *)param_1[2]);
    iVar9 = -(sVar3 + 8 & 0xfffffff8);
    local_2c[0] = (undefined1 *)((int)local_2c + iVar9 + -0x14);
    iVar5 = *param_1;
    do {
      FUN_41e0dca8(iVar5,&LAB_41e0e47c_1,*(undefined4 *)(*(int *)(iVar5 + 0x14) + 0x18),local_2c);
      iVar8 = iVar8 + -1;
      iVar5 = iVar5 + 0x18;
    } while (iVar8 != 0);
    if ((undefined1 *)((int)local_2c + iVar9 + -0x14) < local_2c[0]) {
      puVar2 = local_2c[0] + 1;
      *local_2c[0] = 0;
      local_2c[0] = puVar2;
      FUN_41e0db2c(param_2," [-%s]",(int)local_2c + iVar9 + -0x14);
    }
    iVar8 = *param_1;
    iVar9 = param_1[1];
    if (iVar9 != 0) {
      do {
        FUN_41e0dca8(iVar8,0x41e0e411,*(undefined4 *)(*(int *)(iVar8 + 0x14) + 0x18),param_2);
        iVar9 = iVar9 + -1;
        iVar8 = iVar8 + 0x18;
      } while (iVar9 != 0);
      iVar8 = param_1[1];
      if (iVar8 != 0) {
        local_3c = " [--%s[=%s]]";
        local_38 = " [--%s=%s]";
        local_40 = " [--%s]";
        puVar1 = (undefined4 *)*param_1;
        do {
          local_34 = puVar1 + 6;
          piVar10 = (int *)*puVar1;
          iVar9 = puVar1[1];
          uVar12 = *(undefined4 *)(puVar1[5] + 0x18);
          if (iVar9 != 0) {
            piVar11 = piVar10;
            do {
              if (*piVar10 != 0) {
                uVar7 = piVar10[3];
                if ((uVar7 & 4) == 0) {
                  piVar11 = piVar10;
                }
                if (-1 < (int)(uVar7 << 0x1e)) {
                  iVar5 = piVar10[2];
                  uVar7 = uVar7 | piVar11[3];
                  if (iVar5 == 0) {
                    if ((uVar7 & 0x10) == 0) {
                      iVar5 = piVar11[2];
                      if (iVar5 != 0) goto LAB_41e0e568;
                      FUN_41e0db2c(param_2,local_40);
                    }
                  }
                  else if ((uVar7 & 0x10) == 0) {
LAB_41e0e568:
                    uVar4 = dcgettext(uVar12,iVar5,5);
                    if ((uVar7 & 1) == 0) {
                      pcVar6 = local_38;
                    }
                    else {
                      pcVar6 = local_3c;
                    }
                    FUN_41e0db2c(param_2,pcVar6,*piVar10,uVar4);
                  }
                }
              }
              iVar9 = iVar9 + -1;
              piVar10 = piVar10 + 6;
            } while (iVar9 != 0);
          }
          iVar8 = iVar8 + -1;
          puVar1 = local_34;
        } while (iVar8 != 0);
      }
    }
  }
  return;
}
