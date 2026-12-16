// 功能：实现 xmlNewEntity：初始化、分配或创建对象并建立所需关联；调用 xmlAddDocEntity、FUN_0002f6c4，根据条件分支处理，读写参数对象字段。
// 名称：xmlNewEntity
// 地址：0x3022c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlNewEntity(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      xmlAddDocEntity();
      return;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x50);
  }
  iVar2 = FUN_0002f6c4(uVar1,param_2,param_3,param_4,param_5,param_6);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x20) = param_1;
  }
  return;
}
