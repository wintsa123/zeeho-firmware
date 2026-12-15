// 功能：实现 toStringList：处理相关业务逻辑；调用 block、QUrl::toStringList、QListData::detach、FUN_41564194、FUN_414d5546，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：toStringList
// 地址：0x41566588
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415665e8) */
/* QUrl::toStringList(QList<QUrl> const&, QUrlTwoFlags<QUrl::UrlFormattingOption,
   QUrl::ComponentFormattingOption>) */

QUrl * __thiscall QUrl::toStringList(QUrl *this,int *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  *(undefined1 **)this = QListData::shared_null;
  iVar4 = *(int *)(*param_1 + 0xc) - *(int *)(*param_1 + 8);
  if ((int)0 < iVar4) {
    uVar2 = QListData::detach((QListData *)this,iVar4);
    iVar4 = *(int *)this;
    FUN_41564194(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 0x415e26bc);
    iVar4 = FUN_414d5546(uVar2);
    if (iVar4 == 0) {
      FUN_41565174(uVar2);
    }
  }
  FUN_41567650(&local_28,param_1);
  local_20 = local_28 + 0x10 + *(int *)(local_28 + 8) * 4;
  local_1c = local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4;
  while( true ) {
    iVar4 = local_20;
    local_24 = 1;
    iVar1 = 1;
    if (local_20 == local_1c) break;
    do {
      local_24 = iVar1;
      toString(&local_30,iVar4,param_3);
      if (**(uint **)this < 2) {
        local_2c = local_30;
        FUN_414d5462();
        puVar3 = (undefined4 *)QListData::append((QListData *)this);
        *puVar3 = local_2c;
      }
      else {
        puVar3 = (undefined4 *)FUN_414dc92e(this,0x7fffffff,1);
        *puVar3 = local_30;
        FUN_414d5462(local_30);
      }
      FUN_414d7bdc(&local_30);
      iVar1 = local_24 + -1;
    } while (local_24 + -1 != 0);
    local_20 = local_20 + 4;
  }
  FUN_415674f0(&local_28);
  return this;
}
