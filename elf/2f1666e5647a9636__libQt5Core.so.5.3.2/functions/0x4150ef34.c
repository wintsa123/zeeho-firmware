// 功能：QString：在末尾追加内容。
// 名称：append
// 地址：0x4150ef34
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::append(QChar const*, int) */

QString * __thiscall QString::append(QString *this,QChar *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  if ((param_1 != (QChar *)0x0) && (0 < param_2)) {
    puVar3 = *(uint **)this;
    uVar2 = puVar3[1] + param_2 + 1;
    if ((1 < *puVar3) || ((puVar3[2] & 0x7fffffff) < uVar2)) {
      reallocData(this,uVar2,true);
    }
    iVar1 = *(int *)this;
    memcpy((void *)(iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 2),param_1,param_2 << 1);
    iVar1 = *(int *)this;
    iVar4 = param_2 + *(int *)(iVar1 + 4);
    *(int *)(iVar1 + 4) = iVar4;
    *(undefined2 *)(iVar1 + iVar4 * 2 + *(int *)(iVar1 + 0xc)) = 0;
  }
  return this;
}
