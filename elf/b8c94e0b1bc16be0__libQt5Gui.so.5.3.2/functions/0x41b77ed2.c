// 功能：实现 id：处理相关业务逻辑；调用 QPageSize::id、FUN_41b79aa8、VectorSignedToFloat、FUN_41b776cc、FUN_41b77830，操作全局量 DAT_41bef364、LAB_41b7795c，根据条件分支处理，包含循环遍历。
// 名称：id
// 地址：0x41b77ed2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::id(QSizeF const&, QPageSize::Unit, QPageSize::SizeMatchPolicy) */

undefined4 QPageSize::id(float *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint in_fpscr;
  float fVar4;
  float *pfStack_18;
  int iStack_14;

  pfStack_18 = param_1;
  iStack_14 = param_2;
  iVar1 = FUN_41b79aa8();
  if (iVar1 == 0) {
    uVar2 = 0x1e;
  }
  else {
    if (param_2 == 0) {
      puVar3 = &DAT_41bef364;
      iVar1 = 0;
      do {
        if ((*param_1 == (float)puVar3[5]) && (param_1[1] == (float)puVar3[6])) {
          iVar1 = iVar1 * 0x28;
LAB_41b7795c:
          return *(undefined4 *)((int)&DAT_41bef364 + iVar1);
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 10;
      } while (iVar1 != 0x77);
    }
    else if (param_2 == 2) {
      iVar1 = 0;
      puVar3 = &DAT_41bef364;
      do {
        if ((*param_1 == (float)puVar3[7]) && (param_1[1] == (float)puVar3[8])) {
          iVar1 = iVar1 * 0x28;
          goto LAB_41b7795c;
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 10;
      } while (iVar1 != 0x77);
    }
    else if (param_2 == 1) {
      iVar1 = 0;
      puVar3 = &DAT_41bef364;
      do {
        fVar4 = (float)VectorSignedToFloat(puVar3[3],(byte)(in_fpscr >> 0x16) & 3);
        in_fpscr = in_fpscr & 0xfffffff;
        if ((*param_1 == fVar4) &&
           (fVar4 = (float)VectorSignedToFloat(puVar3[4],(byte)(in_fpscr >> 0x16) & 3),
           param_1[1] == fVar4)) {
          iVar1 = iVar1 * 0x28;
          goto LAB_41b7795c;
        }
        iVar1 = iVar1 + 1;
        puVar3 = puVar3 + 10;
      } while (iVar1 != 0x77);
    }
    FUN_41b776cc(&pfStack_18,param_1,param_2);
    uVar2 = FUN_41b77830(&pfStack_18,param_3);
  }
  return uVar2;
}
