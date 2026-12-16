// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x4150ef8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::append(QLatin1String) */

QString * QString::append(QString *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;

  if (param_3 != 0) {
    puVar4 = *(uint **)param_1;
    uVar2 = puVar4[1] + param_2 + 1;
    if ((1 < *puVar4) || ((puVar4[2] & 0x7fffffff) < uVar2)) {
      reallocData(param_1,uVar2,true);
    }
    iVar1 = *(int *)param_1;
    iVar1 = *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2 + iVar1;
    FUN_4150cf8a(iVar1,param_3,param_2);
    iVar3 = *(int *)param_1;
    *(undefined2 *)(iVar1 + param_2 * 2) = 0;
    *(int *)(iVar3 + 4) = param_2 + *(int *)(iVar3 + 4);
  }
  return param_1;
}
