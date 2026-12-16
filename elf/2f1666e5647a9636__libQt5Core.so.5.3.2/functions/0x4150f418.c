// 功能：QString：插入元素。
// 名称：insert
// 地址：0x4150f418
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::insert(int, QChar const*, int) */

QString * __thiscall QString::insert(QString *this,int param_1,QChar *param_2,int param_3)

{
  QChar *__dest;
  int iVar1;
  int iVar2;
  size_t __n;

  if ((-1 < param_1) && (0 < param_3)) {
    iVar2 = *(int *)this;
    __n = param_3 << 1;
    if ((param_2 < (QChar *)(iVar2 + *(int *)(iVar2 + 0xc))) ||
       ((QChar *)(*(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 8) * 2 + iVar2) <= param_2)) {
      iVar1 = param_1;
      if (param_1 < *(int *)(iVar2 + 4)) {
        iVar1 = *(int *)(iVar2 + 4);
      }
      expand(this,param_3 + iVar1 + -1);
      iVar2 = *(int *)this;
      memmove((void *)(iVar2 + *(int *)(iVar2 + 0xc) + (param_3 + param_1) * 2),
              (void *)(*(int *)(iVar2 + 0xc) + param_1 * 2 + iVar2),
              ((*(int *)(iVar2 + 4) - param_1) - param_3) * 2);
      memcpy((void *)(*(int *)this + param_1 * 2 + *(int *)(*(int *)this + 0xc)),param_2,__n);
    }
    else {
      __dest = malloc(__n);
      if (__dest == (QChar *)0x0) {
        qBadAlloc();
      }
      memcpy(__dest,param_2,__n);
      insert(this,param_1,__dest,param_3);
      free(__dest);
    }
  }
  return this;
}
