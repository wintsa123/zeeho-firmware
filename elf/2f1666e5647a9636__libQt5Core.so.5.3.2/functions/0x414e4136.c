// 功能：实现 toBase64：处理相关业务逻辑；调用 QByteArray::toBase64、memcpy、QByteArray、data、truncate，使用字符串 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrs…"，并访问全局量 LAB_414e41ea，根据条件分支处理。
// 名称：toBase64
// 地址：0x414e4136
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::toBase64(QFlags<QByteArray::Base64Option>) const */

QByteArray * QByteArray::toBase64(QByteArray *param_1,int *param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_b0 [140];

  memcpy(auStack_b0,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/",0x41);
  memcpy(auStack_b0 + 0x44,"ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_",0x41);
  puVar7 = auStack_b0 + 0x44;
  if ((param_3 & 1) == 0) {
    puVar7 = auStack_b0;
  }
  QByteArray(param_1,(*(int *)(*param_2 + 4) << 2) / 3 + 3,0);
  puVar1 = (undefined1 *)data(param_1);
  iVar10 = 0;
  iVar3 = 0;
  do {
    iVar2 = *param_2;
    iVar8 = *(int *)(iVar2 + 4);
    if (iVar8 <= iVar3) {
      iVar3 = data(param_1);
      truncate(param_1,(int)puVar1 - iVar3);
      return param_1;
    }
    iVar9 = *(int *)(iVar2 + 0xc);
    iVar4 = iVar3 + 1;
    uVar5 = (uint)*(byte *)(iVar2 + iVar3 + iVar9) << 0x10;
    if (iVar8 == iVar4) {
      iVar10 = 2;
    }
    else {
      uVar5 = uVar5 | (uint)*(byte *)(iVar4 + iVar2 + iVar9) << 8;
      if (iVar8 == iVar3 + 2) {
        iVar10 = 1;
        iVar4 = iVar8;
      }
      else {
        uVar5 = uVar5 | *(byte *)(iVar2 + iVar3 + 2 + iVar9);
        iVar4 = iVar3 + 3;
      }
    }
    *puVar1 = puVar7[(int)uVar5 >> 0x12];
    puVar1[1] = puVar7[(uVar5 & 0x3ffff) >> 0xc];
    if (iVar10 == 2) {
      if ((param_3 & 2) == 0) {
        puVar6 = puVar1 + 3;
        puVar1[2] = 0x3d;
      }
      else {
        puVar6 = puVar1 + 2;
LAB_414e41ea:
        puVar1 = puVar6;
        if ((param_3 & 2) != 0) goto LAB_414e41ec;
      }
      *puVar6 = 0x3d;
      puVar1 = puVar6 + 1;
    }
    else {
      puVar1[2] = puVar7[(uVar5 & 0xfff) >> 6];
      if (iVar10 != 0) {
        puVar6 = puVar1 + 3;
        goto LAB_414e41ea;
      }
      puVar1[3] = puVar7[uVar5 & 0x3f];
      puVar1 = puVar1 + 4;
    }
LAB_414e41ec:
    iVar3 = iVar4;
  } while( true );
}
