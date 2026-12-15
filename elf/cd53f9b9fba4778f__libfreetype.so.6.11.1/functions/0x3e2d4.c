// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Pos、FT_Stream_ReadFields、ft_mem_realloc、FT_Stream_EnterFrame、FT_Stream_ExitFrame，操作全局量 DAT_00052444、DAT_00052458，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e2d4
// 地址：0x3e2d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003e2d4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int local_30;
  int local_2c [2];

  uVar7 = *(undefined4 *)(param_2 + 0x1c);
  *(int *)(param_1 + 0x168) = param_2;
  local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x6e616d65,param_2,local_2c);
  if (local_30 == 0) {
    iVar1 = FT_Stream_Pos(param_2);
    local_30 = FT_Stream_ReadFields(param_2,&DAT_00052444,param_1 + 0x158);
    if (local_30 == 0) {
      iVar3 = *(int *)(param_1 + 0x15c);
      uVar6 = iVar3 * 0xc + 6 + iVar1;
      if ((uint)(iVar1 + local_2c[0]) < uVar6) {
        local_30 = 0x91;
      }
      else {
        *(undefined4 *)(param_1 + 0x15c) = 0;
        uVar7 = ft_mem_realloc(uVar7,0x14,0,iVar3,0,&local_30);
        *(undefined4 *)(param_1 + 0x164) = uVar7;
        if ((local_30 == 0) && (local_30 = FT_Stream_EnterFrame(param_2,iVar3 * 0xc), local_30 == 0)
           ) {
          iVar5 = *(int *)(param_1 + 0x164);
          iVar4 = 0;
          if (iVar3 != 0) {
            local_30 = 0;
            do {
              local_30 = FT_Stream_ReadFields(param_2,&DAT_00052458,iVar5);
              if ((local_30 == 0) && (*(ushort *)(iVar5 + 8) != 0)) {
                uVar2 = *(int *)(iVar5 + 0xc) + *(int *)(param_1 + 0x160) + iVar1;
                if ((uVar2 < uVar6) ||
                   ((uint)(iVar1 + local_2c[0]) < *(ushort *)(iVar5 + 8) + uVar2)) {
                  *(undefined4 *)(iVar5 + 0xc) = 0;
                  *(undefined2 *)(iVar5 + 8) = 0;
                }
                else {
                  *(uint *)(iVar5 + 0xc) = uVar2;
                  iVar5 = iVar5 + 0x14;
                }
              }
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
            iVar4 = (iVar5 - *(int *)(param_1 + 0x164) >> 2) * -0x33333333;
          }
          *(int *)(param_1 + 0x15c) = iVar4;
          FT_Stream_ExitFrame(param_2);
          *(short *)(param_1 + 0x154) = (short)*(undefined4 *)(param_1 + 0x15c);
        }
      }
    }
  }
  return local_30;
}
