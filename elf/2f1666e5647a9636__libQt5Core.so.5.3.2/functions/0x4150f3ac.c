// 功能：QString：插入元素。
// 名称：insert
// 地址：0x4150f3ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::insert(int, QLatin1String) */

QString * QString::insert(QString *param_1,int param_2,int param_3,char *param_4)

{
  int iVar1;

  if (((-1 < param_2) && (param_4 != (char *)0x0)) && (*param_4 != '\0')) {
    iVar1 = param_2;
    if (param_2 < *(int *)(*(int *)param_1 + 4)) {
      iVar1 = *(int *)(*(int *)param_1 + 4);
    }
    expand(param_1,param_3 + iVar1 + -1);
    iVar1 = *(int *)param_1;
    memmove((void *)(iVar1 + *(int *)(iVar1 + 0xc) + (param_2 + param_3) * 2),
            (void *)(*(int *)(iVar1 + 0xc) + param_2 * 2 + iVar1),
            ((*(int *)(iVar1 + 4) - param_2) - param_3) * 2);
    FUN_4150cf8a(*(int *)param_1 + param_2 * 2 + *(int *)(*(int *)param_1 + 0xc),param_4,param_3);
  }
  return param_1;
}
