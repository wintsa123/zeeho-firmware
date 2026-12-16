// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007fa6c、FUN_0007fa30，使用字符串 "adding node to stack"，并访问全局量 LAB_0007fdb8，根据条件分支处理。
// 名称：FUN_0007fcf4
// 地址：0x7fcf4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0007fcf4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;

  if (param_1 != (int *)0x0) {
    iVar5 = param_1[4];
    if (iVar5 == 0) {
      if (param_1[5] == 0) {
        iVar5 = (*xmlMalloc)(0x40);
        pcVar4 = xmlMalloc;
        param_1[4] = iVar5;
        iVar5 = (*pcVar4)(0x40);
        puVar7 = (undefined4 *)param_1[4];
        param_1[5] = iVar5;
        if (iVar5 == 0 || puVar7 == (undefined4 *)0x0) goto LAB_0007fdb8;
        uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *puVar7 = 0;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        puVar7[4] = 0;
        puVar7[5] = uVar1;
        puVar7[6] = uVar2;
        puVar7[7] = uVar3;
        puVar7[8] = 0;
        puVar7[9] = uVar1;
        puVar7[10] = uVar2;
        puVar7[0xb] = uVar3;
        puVar7[0xc] = 0;
        puVar7[0xd] = uVar1;
        puVar7[0xe] = uVar2;
        puVar7[0xf] = uVar3;
        puVar7 = (undefined4 *)param_1[5];
        *puVar7 = 0;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar3;
        puVar7[4] = 0;
        puVar7[5] = uVar1;
        puVar7[6] = uVar2;
        puVar7[7] = uVar3;
        puVar7[8] = 0;
        puVar7[9] = uVar1;
        puVar7[10] = uVar2;
        puVar7[0xb] = uVar3;
        puVar7[0xc] = 0;
        puVar7[0xd] = uVar1;
        puVar7[0xe] = uVar2;
        puVar7[0xf] = uVar3;
        param_1[3] = 0x10;
        iVar5 = param_1[4];
        iVar6 = *param_1;
        iVar8 = param_1[5];
        goto LAB_0007fd16;
      }
    }
    else {
      iVar8 = param_1[5];
      if (iVar8 != 0) {
        iVar6 = *param_1;
        if (param_1[3] != iVar6) {
LAB_0007fd16:
          *(undefined4 *)(iVar5 + iVar6 * 4) = param_2;
          *(undefined4 *)(iVar8 + iVar6 * 4) = param_3;
          *param_1 = iVar6 + 1;
          return;
        }
        iVar9 = iVar6 << 1;
        iVar5 = (*xmlRealloc)(iVar5,iVar6 << 3);
        pcVar4 = xmlRealloc;
        if (iVar5 != 0) {
          param_1[4] = iVar5;
          iVar8 = (*pcVar4)(param_1[5],iVar6 << 3);
          if (iVar8 != 0) {
            iVar5 = param_1[4];
            iVar6 = *param_1;
            param_1[5] = iVar8;
            param_1[3] = iVar9;
            goto LAB_0007fd16;
          }
        }
LAB_0007fdb8:
        FUN_0007fa6c("adding node to stack");
        return;
      }
    }
  }
  FUN_0007fa30("adding namespace to stack");
  return;
}
