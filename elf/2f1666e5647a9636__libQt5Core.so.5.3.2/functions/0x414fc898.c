// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、FUN_414f55f2、QLineF、FUN_414e29cc、FUN_414fc978，使用字符串 "QLineF("，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x414fc898
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDebug, QLineF const&) */

int * operator<<(int *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_40;
  undefined1 auStack_3c [4];
  int local_38;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  piVar1 = (int *)FUN_414f55f2(param_2,"QLineF(");
  local_40 = *piVar1;
  *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
  local_30 = *param_3;
  local_2c = param_3[1];
  operator<<(auStack_3c,&local_40,&local_30);
  piVar1 = (int *)FUN_414e29cc(auStack_3c,0x2c);
  local_38 = *piVar1;
  *(int *)(local_38 + 0xc) = *(int *)(local_38 + 0xc) + 1;
  local_28 = param_3[2];
  local_24 = param_3[3];
  operator<<(auStack_34,&local_38,&local_28);
  FUN_414e29cc(auStack_34,0x29);
  FUN_414fc978(auStack_34);
  FUN_414fc978(&local_38);
  FUN_414fc978(auStack_3c);
  FUN_414fc978(&local_40);
  iVar3 = *param_2;
  iVar2 = *(int *)(iVar3 + 0xc);
  *param_1 = iVar3;
  *(int *)(iVar3 + 0xc) = iVar2 + 1;
  return param_1;
}
