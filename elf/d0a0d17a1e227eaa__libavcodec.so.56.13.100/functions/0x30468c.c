// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0030471a、DAT_0045d888，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0030468c
// 地址：0x30468c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0030468c(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  iVar2 = 4;
  iVar1 = -param_7;
  do {
    uVar3 = (uint)param_1[-1];
    uVar4 = (uint)*param_1;
    uVar5 = uVar4 - uVar3;
    if (uVar5 != 0) {
      if (param_3 != 0 && param_4 != 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 3;
      }
      if ((int)(param_5 * ((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) >> 7 <= iVar6) {
        uVar8 = (uint)param_1[1];
        uVar9 = (uint)param_1[-2];
        iVar6 = iVar1;
        if (param_3 != 0 && param_4 != 0) {
          iVar7 = (int)(uVar5 * 4 + (uVar9 - uVar8) + 4) >> 3;
          if (iVar1 <= iVar7) goto LAB_0030471a;
          uVar5 = uVar9 - param_1[-3];
          param_1[-1] = (&DAT_0045d888)[uVar3 - param_7];
          *param_1 = (&DAT_0045d888)[uVar4 + param_7];
          if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <= param_6)
          goto LAB_003047fa;
        }
        else {
          iVar7 = (int)(uVar5 * 4 + 4) >> 3;
          if (iVar1 <= iVar7) {
LAB_0030471a:
            iVar6 = param_7;
            if (iVar7 <= param_7) {
              iVar6 = iVar7;
            }
          }
          param_1[-1] = (&DAT_0045d888)[uVar3 + iVar6];
          *param_1 = (&DAT_0045d888)[uVar4 - iVar6];
          if (param_3 != 0) {
            uVar5 = uVar9 - param_1[-3];
            if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) <= param_6) {
LAB_003047fa:
              iVar7 = (int)((uVar5 + (uVar9 - uVar3)) - iVar6) >> 1;
              iVar10 = -param_9;
              if ((-param_9 <= iVar7) && (iVar10 = param_9, iVar7 <= param_9)) {
                iVar10 = iVar7;
              }
              param_1[-2] = (&DAT_0045d888)[uVar9 - iVar10];
            }
          }
          if (param_4 == 0) goto LAB_0030474e;
        }
        uVar3 = uVar8 - param_1[2];
        if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <= param_6) {
          iVar6 = (int)(iVar6 + (uVar8 - uVar4) + uVar3) >> 1;
          iVar7 = -param_8;
          if ((-param_8 <= iVar6) && (iVar7 = param_8, iVar6 <= param_8)) {
            iVar7 = iVar6;
          }
          param_1[1] = (&DAT_0045d888)[uVar8 - iVar7];
        }
      }
    }
LAB_0030474e:
    iVar2 = iVar2 + -1;
    param_1 = param_1 + param_2;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}
