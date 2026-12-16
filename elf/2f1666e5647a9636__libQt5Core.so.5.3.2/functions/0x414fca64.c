// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QListData::detach、malloc、qBadAlloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x414fca64
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::detach(int) */

int __thiscall QListData::detach(QListData *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = *(int *)this;
  puVar1 = malloc((param_1 + 4) * 4);
  if (puVar1 == (undefined4 *)0x0) {
    qBadAlloc();
  }
  *puVar1 = 1;
  puVar1[1] = param_1;
  if (param_1 == 0) {
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  else {
    puVar1[2] = *(undefined4 *)(iVar2 + 8);
    puVar1[3] = *(undefined4 *)(iVar2 + 0xc);
  }
  *(undefined4 **)this = puVar1;
  return iVar2;
}
