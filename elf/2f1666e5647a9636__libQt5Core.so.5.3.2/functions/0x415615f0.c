// 功能：实现 qRegisterResourceData：初始化、分配或创建对象并建立所需关联；调用 FUN_41560d0e、FUN_414de02c、FUN_41560c7c、FUN_4156284a、FUN_41562854，操作全局量 LAB_4156165c、PTR_LAB_41562708_1_41782e60，根据条件分支处理，包含循环遍历。
// 名称：qRegisterResourceData
// 地址：0x415615f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qRegisterResourceData(int, unsigned char const*, unsigned char const*, unsigned char const*) */

undefined4 qRegisterResourceData(int param_1,uchar *param_2,uchar *param_3,uchar *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iStack_28;
  uchar *local_24;
  uchar *puStack_20;

  iStack_28 = param_1;
  local_24 = param_2;
  puStack_20 = param_3;
  uVar1 = FUN_41560d0e();
  FUN_414de02c(&iStack_28,uVar1);
  if ((param_1 == 1) && (iVar2 = FUN_41560c7c(), iVar2 != 0)) {
    iVar2 = 0;
    while( true ) {
      FUN_41560c7c();
      iVar3 = FUN_4156284a();
      if (iVar3 <= iVar2) break;
      uVar1 = FUN_41560c7c();
      piVar4 = (int *)FUN_41562854(uVar1,iVar2);
      iVar3 = *piVar4;
      if (((param_2 == *(uchar **)(iVar3 + 4)) && (param_3 == *(uchar **)(iVar3 + 8))) &&
         (param_4 == *(uchar **)(iVar3 + 0xc))) goto LAB_4156165c;
      iVar2 = iVar2 + 1;
    }
    local_24 = operator_new(0x14);
    *(uchar **)(local_24 + 4) = param_2;
    *(uchar **)(local_24 + 8) = param_3;
    *(uchar **)(local_24 + 0xc) = param_4;
    *(undefined ***)local_24 = &PTR_LAB_41562708_1_41782e60;
    local_24[0x10] = '\0';
    local_24[0x11] = '\0';
    local_24[0x12] = '\0';
    local_24[0x13] = '\0';
    FUN_414f55b6();
    uVar1 = FUN_41560c7c();
    FUN_41562a94(uVar1,&local_24);
LAB_4156165c:
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_41560bfa(&iStack_28);
  return uVar1;
}
