// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002b8838，操作全局量 LAB_002452f0、UNK_003effff，根据条件分支处理，包含循环遍历。
// 名称：FUN_002452b8
// 地址：0x2452b8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002452b8(int *param_1,undefined4 param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;

  iVar4 = param_6;
  if ((param_1[0x2c] & 1U) == 0) {
    iVar2 = *param_1;
    uVar7 = *(uint *)(iVar2 + 0x10);
    iVar3 = *(int *)(iVar2 + 0x14);
    if (iVar3 == 0) {
      if (0 < param_6) {
        iVar6 = 0;
LAB_002452f0:
        do {
          uVar1 = uVar7 << 8;
          uVar7 = *(byte *)(param_5 + iVar6) | uVar1;
          if (&UNK_003effff < (undefined *)(uVar7 + 0x400000)) {
LAB_0024531e:
            iVar4 = *(int *)(iVar2 + 0x28);
          }
          else {
            iVar4 = ((uint)*(byte *)(param_5 + iVar6) | uVar1 & 0xffff) - 1;
            if (uVar7 + 0x280000 < 0x10000) {
              iVar6 = iVar6 + 1;
              iVar3 = 1;
              goto LAB_0024535c;
            }
            if ((undefined *)(uVar7 + 0x300000) < &UNK_000a0000) goto LAB_0024531e;
            *(int *)(iVar2 + 0x28) = iVar4;
          }
          if (iVar4 < 1) {
            iVar6 = iVar6 + 1;
            if (param_6 <= iVar6) break;
            goto LAB_002452f0;
          }
          uVar7 = 0;
          iVar5 = param_6 - iVar6;
          if (iVar4 <= param_6 - iVar6) {
            iVar5 = iVar4;
          }
          iVar6 = iVar6 + iVar5;
          *(int *)(iVar2 + 0x28) = iVar4 - iVar5;
        } while (iVar6 < param_6);
      }
LAB_0024532e:
      *(uint *)(iVar2 + 0x10) = uVar7;
      *(int *)(iVar2 + 0x14) = iVar3;
      iVar4 = -100;
    }
    else {
      iVar6 = 0;
      if (param_6 != 0) {
LAB_0024535c:
        if (iVar6 < param_6) {
          do {
            uVar1 = uVar7 << 8;
            uVar7 = *(byte *)(param_5 + iVar6) | uVar1;
            if (&UNK_003effff < (undefined *)(uVar7 + 0x400000)) {
LAB_0024538e:
              iVar4 = *(int *)(iVar2 + 0x28);
            }
            else {
              iVar4 = ((uint)*(byte *)(param_5 + iVar6) | uVar1 & 0xffff) - 1;
              if (uVar7 + 0x280000 < 0x10000) {
                *(undefined4 *)(iVar2 + 0x10) = 0;
                *(undefined4 *)(iVar2 + 0x14) = 0;
                iVar4 = iVar6 + -3;
                goto LAB_00245336;
              }
              if ((undefined *)(uVar7 + 0x300000) < &UNK_000a0000) goto LAB_0024538e;
              *(int *)(iVar2 + 0x28) = iVar4;
            }
            if (iVar4 < 1) goto LAB_0024535a;
            uVar7 = 0;
            iVar5 = param_6 - iVar6;
            if (iVar4 <= param_6 - iVar6) {
              iVar5 = iVar4;
            }
            iVar6 = iVar6 + iVar5;
            *(int *)(iVar2 + 0x28) = iVar4 - iVar5;
            if (param_6 <= iVar6) break;
          } while( true );
        }
        goto LAB_0024532e;
      }
    }
LAB_00245336:
    iVar2 = FUN_002b8838(iVar2,iVar4,&param_5,&param_6,param_4);
    if (iVar2 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
  }
  *param_3 = param_5;
  *param_4 = param_6;
  return iVar4;
LAB_0024535a:
  iVar6 = iVar6 + 1;
  goto LAB_0024535c;
}
