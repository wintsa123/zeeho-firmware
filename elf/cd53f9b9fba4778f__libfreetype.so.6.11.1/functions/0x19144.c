// 功能：实现 FT_Get_Kerning：查询、读取或获取所需数据；调用 FT_MulFix、FT_MulDiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_Kerning
// 地址：0x19144
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Get_Kerning(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;

  if (param_1 == 0) {
    return 0x23;
  }
  if (param_5 == (uint *)0x0) {
    iVar5 = 6;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x60);
    *param_5 = 0;
    param_5[1] = 0;
    pcVar6 = *(code **)(*(int *)(iVar5 + 0xc) + 0x4c);
    if (pcVar6 != (code *)0x0) {
      iVar5 = param_4;
      iVar1 = (*pcVar6)();
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_4 != 2) {
        uVar2 = FT_MulFix(*param_5,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x10));
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x14);
        *param_5 = uVar2;
        uVar2 = FT_MulFix(param_5[1],uVar4);
        param_5[1] = uVar2;
        if (param_4 != 1) {
          iVar1 = *(int *)(param_1 + 0x58);
          if (*(ushort *)(iVar1 + 0xc) < 0x19) {
            uVar3 = FT_MulDiv(*param_5,*(ushort *)(iVar1 + 0xc),0x19,iVar1,iVar5);
            iVar1 = *(int *)(param_1 + 0x58);
            uVar2 = param_5[1];
            *param_5 = uVar3;
          }
          if (*(ushort *)(iVar1 + 0xe) < 0x19) {
            uVar2 = FT_MulDiv(uVar2,*(ushort *)(iVar1 + 0xe),0x19,iVar1,iVar5);
          }
          param_5[1] = uVar2 + 0x20 & 0xffffffc0;
          *param_5 = *param_5 + 0x20 & 0xffffffc0;
          return 0;
        }
      }
    }
    iVar5 = 0;
  }
  return iVar5;
}
