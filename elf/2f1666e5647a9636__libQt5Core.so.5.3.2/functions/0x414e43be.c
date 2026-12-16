// 功能：实现 fromBase64：处理相关业务逻辑；调用 QByteArray::fromBase64、QByteArray、truncate、FUN_414e51be，操作全局量 LAB_414e440e、LAB_414e441e，根据条件分支处理，包含循环遍历。
// 名称：fromBase64
// 地址：0x414e43be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::fromBase64(QByteArray const&, QFlags<QByteArray::Base64Option>) */

QByteArray * __thiscall QByteArray::fromBase64(QByteArray *this,int *param_1,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  QByteArray *local_30;
  int *piStack_2c;
  uint uStack_28;

  iVar6 = 0;
  uVar5 = param_3 & 1;
  iVar1 = *(int *)(*param_1 + 4) * 3;
  uVar7 = 0;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 3;
  }
  uVar8 = 0;
  local_30 = this;
  piStack_2c = param_1;
  uStack_28 = param_3;
  QByteArray(this,iVar1 >> 2,0);
  piVar2 = (int *)0x0;
  do {
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 4) <= iVar6) {
      truncate(this,(int)piVar2);
      return this;
    }
    uVar3 = (uint)*(byte *)(iVar1 + iVar6 + *(int *)(iVar1 + 0xc));
    uVar4 = uVar3 - 0x41;
    if (uVar4 < 0x1a) {
LAB_414e440e:
      if (uVar4 != 0xffffffff) {
LAB_414e441e:
        uVar8 = uVar4 | uVar8 << 6;
        if ((int)(uVar7 + 6) < 8) {
          uVar7 = uVar7 + 6;
        }
        else {
          uVar7 = uVar7 - 2;
          local_30 = this;
          piStack_2c = piVar2;
          FUN_414e51be(&local_30,uVar8 >> (uVar7 & 0xff) & 0xff);
          uVar8 = uVar8 & (1 << (uVar7 & 0xff)) - 1U;
          piVar2 = (int *)((int)piVar2 + 1);
        }
      }
    }
    else {
      if (uVar3 - 0x61 < 0x1a) {
        uVar4 = uVar3 - 0x47;
        goto LAB_414e440e;
      }
      if (uVar3 - 0x30 < 10) {
        uVar4 = uVar3 + 4;
        goto LAB_414e441e;
      }
      if (uVar3 == 0x2b) {
        if (uVar5 == 0) {
LAB_414e4452:
          uVar4 = 0x3e;
          goto LAB_414e441e;
        }
      }
      else if (uVar3 == 0x2d) {
        if (uVar5 != 0) goto LAB_414e4452;
      }
      else if (uVar3 == 0x2f) {
        if (uVar5 == 0) {
LAB_414e445e:
          uVar4 = 0x3f;
          goto LAB_414e441e;
        }
      }
      else if ((uVar3 == 0x5f) && (uVar5 != 0)) goto LAB_414e445e;
    }
    iVar6 = iVar6 + 1;
  } while( true );
}
