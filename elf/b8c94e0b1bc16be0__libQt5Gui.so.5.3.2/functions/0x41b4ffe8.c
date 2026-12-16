// 功能：实现 glyphIndexesForString：处理相关业务逻辑；调用 QRawFont::glyphIndexesForString、FUN_41af54f0、QArrayData::allocate、FUN_41af5430，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：glyphIndexesForString
// 地址：0x41b4ffe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::glyphIndexesForString(QString const&) const */

QString * QRawFont::glyphIndexesForString(QString *param_1)

{
  undefined4 uVar1;
  undefined4 *in_r1;
  uint *puVar2;
  int iVar3;
  int *in_r2;
  int local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  int local_14;

  *(undefined4 **)param_1 = &QArrayData::shared_null;
  if (*(int *)*in_r1 != 0) {
    local_2c = *(int *)(*in_r2 + 4);
    if (local_2c != 0) {
      FUN_41af54f0();
      puVar2 = *(uint **)param_1;
      local_14 = local_2c;
      if (1 < *puVar2) {
        if ((puVar2[2] & 0x7fffffff) == 0) {
          uVar1 = QArrayData::allocate(4,4,0,2);
          *(undefined4 *)param_1 = uVar1;
        }
        else {
          FUN_41af5430(param_1,puVar2[1],puVar2[2] & 0x7fffffff,0);
        }
      }
      iVar3 = *in_r2;
      local_24 = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
      (**(code **)(**(int **)*in_r1 + 0x2c))
                (*(int **)*in_r1,iVar3 + *(int *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),auStack_28
                 ,&local_2c,4);
      FUN_41af54f0(param_1,local_2c);
    }
  }
  return param_1;
}
