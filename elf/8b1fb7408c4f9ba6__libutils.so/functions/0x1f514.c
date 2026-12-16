// 功能：实现 pollOnce：执行同步、等待或加解锁操作；调用 android::Looper::pollOnce、pollInner，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：pollOnce
// 地址：0x1f514
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::pollOnce(int, int*, int*, void**) */

int __thiscall
android::Looper::pollOnce(Looper *this,int param_1,int *param_2,int *param_3,void **param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;

  iVar2 = 0;
  do {
    while (uVar4 = *(uint *)(this + 0x70), *(uint *)(this + 100) <= uVar4) {
      if (iVar2 != 0) {
        if (param_2 != (int *)0x0) {
          *param_2 = 0;
        }
        if (param_3 != (int *)0x0) {
          *param_3 = 0;
        }
        if (param_4 != (void **)0x0) {
          *param_4 = (void *)0x0;
        }
        return iVar2;
      }
      iVar2 = pollInner(this,param_1);
    }
    *(uint *)(this + 0x70) = uVar4 + 1;
    piVar5 = (int *)(uVar4 * 0x14 + *(int *)(this + 0x60));
    iVar1 = piVar5[2];
  } while (iVar1 < 0);
  iVar2 = *piVar5;
  pvVar3 = (void *)piVar5[4];
  if (param_2 != (int *)0x0) {
    *param_2 = piVar5[1];
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  if (param_4 != (void **)0x0) {
    *param_4 = pvVar3;
  }
  return iVar1;
}
