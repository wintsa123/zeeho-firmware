// 功能：实现 detach_grow：清理、释放相关资源或注销对象；调用 QListData::detach_grow、FUN_414fc9e4、malloc、qBadAlloc，操作全局量 LAB_414fca3e，根据条件分支处理，读写参数对象字段。
// 名称：detach_grow
// 地址：0x414fc9fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListData::detach_grow(int*, int) */

int __thiscall QListData::detach_grow(QListData *this,int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)this;
  iVar5 = *(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8);
  iVar4 = iVar5 + param_2;
  iVar1 = FUN_414fc9e4(iVar4);
  puVar2 = malloc((iVar1 + 4) * 4);
  if (puVar2 == (undefined4 *)0x0) {
    qBadAlloc();
  }
  *puVar2 = 1;
  puVar2[1] = iVar1;
  iVar3 = *param_1;
  if (iVar3 < 0) {
    *param_1 = 0;
LAB_414fca3e:
    iVar1 = iVar1 - iVar4 >> 1;
  }
  else {
    if (iVar5 < iVar3) {
      *param_1 = iVar5;
    }
    else if (iVar3 < iVar5 >> 1) goto LAB_414fca3e;
    iVar1 = 0;
  }
  puVar2[2] = iVar1;
  puVar2[3] = iVar1 + iVar4;
  *(undefined4 **)this = puVar2;
  return iVar6;
}
