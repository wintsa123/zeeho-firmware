// 功能：实现 idnWhitelist：处理相关业务逻辑；调用 block、QUrl::idnWhitelist、QListData::detach、FUN_41567944、FUN_414d5546，操作全局量 DAT_4178d65c、DAT_41782eb0，根据条件分支处理，包含循环遍历。
// 名称：idnWhitelist
// 地址：0x4156941c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415694ae) */
/* QUrl::idnWhitelist() */

QUrl * __thiscall QUrl::idnWhitelist(QUrl *this)

{
  size_t sVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *__s;
  int iVar4;
  undefined4 *puVar5;
  uint *local_2c;
  undefined4 local_28;
  undefined4 local_24;

  if (DAT_4178d65c == 0) {
    local_2c = (uint *)QListData::shared_null;
    uVar2 = QListData::detach((QListData *)&local_2c,0x3d);
    FUN_41567944(local_2c + local_2c[2] + 4,local_2c + local_2c[3] + 4,0x415e26bc);
    iVar4 = FUN_414d5546(uVar2);
    if (iVar4 == 0) {
      FUN_41567960(uVar2);
    }
    iVar4 = 0;
    puVar5 = &DAT_41782eb0;
    do {
      __s = (char *)*puVar5;
      if (__s == (char *)0x0) {
        sVar1 = 0;
      }
      else {
        sVar1 = strlen(__s);
      }
      local_28 = QString::fromLatin1_helper(__s,sVar1);
      if (*local_2c < 2) {
        local_24 = local_28;
        FUN_414d5462();
        puVar3 = (undefined4 *)QListData::append((QListData *)&local_2c);
        *puVar3 = local_24;
      }
      else {
        puVar3 = (undefined4 *)FUN_414dc92e((QListData *)&local_2c,0x7fffffff,1);
        *puVar3 = local_28;
        FUN_414d5462(local_28);
      }
      iVar4 = iVar4 + 1;
      FUN_414d7bdc(&local_28);
      puVar5 = puVar5 + 1;
    } while (iVar4 != 0x3d);
    FUN_414e5ca0(this,(QListData *)&local_2c);
    FUN_414dac86((QListData *)&local_2c);
  }
  else {
    FUN_414e5ca0();
  }
  return this;
}
