// 功能：实现 FT_Glyph_Copy：复制、移动或整理数据；调用 FUN_0001e640、FT_Done_Glyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Glyph_Copy
// 地址：0x1e750
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Glyph_Copy(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int local_1c [2];

  if (((param_2 == (int *)0x0) || (*param_2 = 0, param_1 == (undefined4 *)0x0)) ||
     (iVar3 = param_1[1], iVar3 == 0)) {
    return 6;
  }
  iVar1 = FUN_0001e640(*param_1,iVar3,local_1c);
  if (iVar1 != 0) {
    return iVar1;
  }
  pcVar4 = *(code **)(iVar3 + 0x10);
  uVar2 = param_1[4];
  uVar5 = param_1[2];
  *(undefined4 *)(local_1c[0] + 0xc) = param_1[3];
  *(undefined4 *)(local_1c[0] + 0x10) = uVar2;
  *(undefined4 *)(local_1c[0] + 8) = uVar5;
  if ((pcVar4 == (code *)0x0) || (iVar3 = (*pcVar4)(param_1,local_1c[0]), iVar3 == 0)) {
    *param_2 = local_1c[0];
    return 0;
  }
  FT_Done_Glyph(local_1c[0]);
  return iVar3;
}
