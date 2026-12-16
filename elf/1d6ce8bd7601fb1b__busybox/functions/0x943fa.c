// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000938c6、FUN_0003d08c，操作全局量 LAB_00094406、LAB_0009444c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000943fa
// 地址：0x943fa
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000943fa(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int *piVar7;
  int *piVar6;
  uint uVar8;
  bool bVar9;

LAB_00094406:
  do {
    do {
      if (*(char *)((int)param_1 + 5) == '\x01') {
        while( true ) {
          iVar3 = *param_1;
          puVar5 = (undefined1 *)param_1[0x10];
          if (*(int *)(iVar3 + 0x10) == 0) break;
          if ((undefined1 *)param_1[0xf] <= puVar5) goto LAB_0009444c;
          puVar4 = *(undefined1 **)(iVar3 + 8);
          param_1[0x10] = (int)(puVar5 + 1);
          *puVar4 = *puVar5;
          iVar3 = *param_1;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          uVar1 = *(uint *)(iVar3 + 0x18);
          *(uint *)(iVar3 + 0x18) = uVar1 + 1;
          *(uint *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + (uint)(0xfffffffe < uVar1);
        }
        if (puVar5 < (undefined1 *)param_1[0xf]) {
          return;
        }
LAB_0009444c:
        if (((char)param_1[1] == '\x04') && (*(int *)(iVar3 + 0xc) == 0)) {
          if (0xff < (uint)param_1[0xb]) {
            return;
          }
          if (param_1[0xc] < 1) {
            return;
          }
        }
        param_1[0xd] = 0;
        param_1[0x14] = -1;
        piVar7 = param_1 + 0x19;
        do {
          piVar6 = (int *)((int)piVar7 + 1);
          *(undefined1 *)piVar7 = 0;
          piVar7 = piVar6;
        } while (param_1 + 0x59 != piVar6);
        *(undefined1 *)((int)param_1 + 5) = 2;
        param_1[0x16] = param_1[0x16] + 1;
      }
    } while (*(char *)((int)param_1 + 5) != '\x02');
    while( true ) {
      iVar3 = *(int *)(*param_1 + 0xc);
      if ((iVar3 == 0) || (iVar2 = param_1[0xd], param_1[0xe] <= iVar2)) break;
      uVar8 = (uint)**(byte **)(*param_1 + 4);
      uVar1 = param_1[0xb];
      iVar3 = param_1[0xc];
      if (uVar8 == uVar1) {
        if (iVar3 == 0xff) {
LAB_000944f0:
          FUN_000938c6(param_1);
          goto LAB_000944f6;
        }
        param_1[0xc] = iVar3 + 1;
      }
      else if (iVar3 == 1) {
        param_1[0x14] =
             *(uint *)(param_1[0x13] + (uVar1 & 0xff ^ (uint)param_1[0x14] >> 0x18) * 4) ^
             param_1[0x14] << 8;
        *(undefined1 *)((int)param_1 + uVar1 + 100) = 1;
        *(char *)(param_1[8] + iVar2) = (char)uVar1;
        param_1[0xb] = uVar8;
        param_1[0xd] = param_1[0xd] + 1;
      }
      else {
        if (uVar1 < 0x100) goto LAB_000944f0;
LAB_000944f6:
        param_1[0xb] = uVar8;
        param_1[0xc] = 1;
      }
      iVar3 = *param_1;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
      *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + -1;
    }
    if (((char)param_1[1] != '\x02') && (iVar3 == 0)) {
      if ((uint)param_1[0xb] < 0x100) {
        FUN_000938c6(param_1);
      }
      param_1[0xb] = 0x100;
      param_1[0xc] = 0;
      bVar9 = (char)param_1[1] == '\x04';
LAB_00094520:
      FUN_0003d08c(param_1,bVar9);
      *(undefined1 *)((int)param_1 + 5) = 1;
      goto LAB_00094406;
    }
    if (param_1[0xe] <= param_1[0xd]) {
      bVar9 = false;
      goto LAB_00094520;
    }
    if (iVar3 == 0) {
      return;
    }
  } while( true );
}
