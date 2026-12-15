// 功能：实现 erase：清理、释放相关资源或注销对象；调用 QJsonObject::erase、FUN_4158eec4、compact，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：erase
// 地址：0x41590292
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::erase(QJsonObject::iterator) */

int * QJsonObject::erase(int *param_1,QJsonObject *param_2,QJsonObject *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = *(uint *)(*(int *)(param_2 + 4) + 4) >> 1;
  if (((param_3 == param_2) && (-1 < param_4)) && (param_4 < (int)uVar1)) {
    FUN_4158eec4(*(int *)(param_2 + 4),param_4,1);
    uVar1 = *(uint *)(*(int *)param_3 + 0xc);
    uVar2 = uVar1 + 1;
    uVar3 = uVar2 & 0x7fffffff;
    *(uint *)(*(int *)param_3 + 0xc) = uVar1 & 0x80000000 | uVar2 & 0x7fffffff;
    if ((0x20 < uVar3) && (*(uint *)(*(int *)(param_3 + 4) + 4) >> 2 <= uVar3)) {
      compact(param_3);
    }
    *param_1 = (int)param_3;
    param_1[1] = param_4;
  }
  else {
    *param_1 = (int)param_2;
    param_1[1] = uVar1;
  }
  return param_1;
}
