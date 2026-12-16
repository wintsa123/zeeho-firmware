// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QJsonObject::detach、operator_new、malloc、qBadAlloc、FUN_414f55b6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：detach
// 地址：0x41590150
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::detach(unsigned int) */

void __thiscall QJsonObject::detach(QJsonObject *this,uint param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  size_t sVar8;
  size_t sVar9;
  size_t __size;
  size_t *__src;

  piVar6 = *(int **)this;
  if (piVar6 == (int *)0x0) {
    puVar1 = operator_new(0x10);
    *puVar1 = 0;
    puVar1[3] = 0x80000000;
    puVar1[1] = param_1 + 0x18;
    pvVar2 = malloc(param_1 + 0x18);
    puVar1[2] = pvVar2;
    if (pvVar2 == (void *)0x0) {
      qBadAlloc();
    }
    puVar4 = (undefined4 *)puVar1[2];
    *puVar4 = 0x736a6271;
    puVar4[1] = 1;
    puVar4[2] = 0xc;
    puVar4[3] = 1;
    puVar4[4] = 0xc;
    *(undefined4 **)this = puVar1;
    *(undefined4 **)(this + 4) = puVar4 + 2;
    FUN_414f55b6(puVar1);
    return;
  }
  if ((param_1 != 0) || (*piVar6 != 1)) {
    __src = *(size_t **)(this + 4);
    sVar9 = *__src + 8;
    if ((__src != (size_t *)(piVar6[2] + 8)) ||
       ((*piVar6 != 1 || (piVar6[1] < (int)(param_1 + sVar9))))) {
      __size = sVar9;
      if (param_1 != 0) {
        if ((int)param_1 < 0x80) {
          sVar8 = *__src + 0x88;
        }
        else {
          sVar8 = sVar9 + param_1;
        }
        __size = sVar9 * 2;
        if ((int)(sVar9 * 2) < (int)sVar8) {
          __size = sVar8;
        }
      }
      puVar1 = malloc(__size);
      piVar7 = piVar6;
      if (puVar1 == (undefined4 *)0x0) {
        qBadAlloc();
        piVar7 = piVar6;
      }
      memcpy(puVar1 + 2,__src,*__src);
      *puVar1 = 0x736a6271;
      puVar1[1] = 1;
      piVar6 = operator_new(0x10);
      uVar5 = 0;
      piVar6[2] = (int)puVar1;
      *(byte *)((int)piVar6 + 0xf) = *(byte *)((int)piVar6 + 0xf) | 0x80;
      iVar3 = piVar7[2];
      *piVar6 = 0;
      piVar6[1] = __size;
      if (__src == (size_t *)(iVar3 + 8)) {
        uVar5 = piVar7[3] & 0x7fffffff;
      }
      piVar6[3] = piVar6[3] & 0x80000000U | uVar5;
    }
    FUN_414f55b6(piVar6);
    iVar3 = FUN_414d552c(*(undefined4 *)this);
    if ((iVar3 == 0) && (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
      FUN_4158fde4(pvVar2);
      operator_delete(pvVar2);
    }
    iVar3 = piVar6[2];
    *(int **)this = piVar6;
    *(int *)(this + 4) = iVar3 + 8;
  }
  return;
}
