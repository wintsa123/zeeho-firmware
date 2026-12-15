// 功能：实现 replace：处理相关业务逻辑；调用 QJsonArray::replace、QJsonValue::QJsonValue、FUN_4158f3f8、detach、FUN_4158ede2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：replace
// 地址：0x41590ff8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::replace(int, QJsonValue const&) */

void __thiscall QJsonArray::replace(QJsonArray *this,int param_1,QJsonValue *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte local_31;
  QJsonValue aQStack_30 [12];
  uint local_24;

  QJsonValue::QJsonValue(aQStack_30,param_2);
  uVar1 = FUN_4158f3f8(aQStack_30,&local_31);
  detach(this,uVar1);
  iVar2 = *(int *)(this + 4);
  if (*(uint *)(iVar2 + 4) >> 1 == 0) {
    *(undefined4 *)(iVar2 + 8) = 0xc;
  }
  iVar2 = FUN_4158ede2(iVar2,uVar1,param_1,1,1);
  if (iVar2 != 0) {
    iVar7 = *(int *)(this + 4);
    iVar6 = *(int *)(iVar7 + 8) + param_1 * 4;
    if (local_24 == 0x80) {
      local_24 = 0;
    }
    *(uint *)(iVar7 + iVar6) =
         ((local_24 | *(uint *)(iVar7 + iVar6) & 0xfffffff8) & 0xfffffff7 | (uint)local_31 << 3) &
         0xffffffef;
    iVar3 = FUN_4158f4d0(aQStack_30,iVar2);
    *(uint *)(iVar7 + iVar6) = *(uint *)(iVar7 + iVar6) & 0x1f | iVar3 << 5;
    if (uVar1 != 0) {
      FUN_4158f50a(aQStack_30,*(int *)(this + 4) + iVar2,local_31);
    }
    uVar1 = *(uint *)(*(int *)this + 0xc);
    uVar4 = uVar1 + 1;
    uVar5 = uVar4 & 0x7fffffff;
    *(uint *)(*(int *)this + 0xc) = uVar1 & 0x80000000 | uVar4 & 0x7fffffff;
    if ((0x20 < uVar5) && (*(uint *)(*(int *)(this + 4) + 4) >> 2 <= uVar5)) {
      compact(this);
    }
  }
  QJsonValue::~QJsonValue(aQStack_30);
  return;
}
