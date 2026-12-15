// 功能：实现 insert：设置、写入或发送数据；调用 QJsonArray::insert、QJsonValue::QJsonValue、FUN_4158f3f8、detach、FUN_4158ede2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insert
// 地址：0x41590d84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::insert(int, QJsonValue const&) */

void __thiscall QJsonArray::insert(QJsonArray *this,int param_1,QJsonValue *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte local_31;
  QJsonValue aQStack_30 [12];
  uint local_24;

  QJsonValue::QJsonValue(aQStack_30,param_2);
  iVar1 = FUN_4158f3f8(aQStack_30,&local_31);
  detach(this,iVar1 + 4);
  iVar2 = *(int *)(this + 4);
  if (*(uint *)(iVar2 + 4) >> 1 == 0) {
    *(undefined4 *)(iVar2 + 8) = 0xc;
  }
  iVar2 = FUN_4158ede2(iVar2,iVar1,param_1,1,0);
  if (iVar2 != 0) {
    iVar5 = *(int *)(this + 4);
    iVar4 = *(int *)(iVar5 + 8) + param_1 * 4;
    if (local_24 == 0x80) {
      local_24 = 0;
    }
    *(uint *)(iVar5 + iVar4) =
         ((local_24 | *(uint *)(iVar5 + iVar4) & 0xfffffff8) & 0xfffffff7 | (uint)local_31 << 3) &
         0xffffffef;
    iVar3 = FUN_4158f4d0(aQStack_30,iVar2);
    *(uint *)(iVar5 + iVar4) = *(uint *)(iVar5 + iVar4) & 0x1f | iVar3 << 5;
    if (iVar1 != 0) {
      FUN_4158f50a(aQStack_30,*(int *)(this + 4) + iVar2,local_31);
    }
  }
  QJsonValue::~QJsonValue(aQStack_30);
  return;
}
