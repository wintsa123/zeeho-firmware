// 功能：实现 BUF_reverse：处理相关业务逻辑；调用 VectorTableLookup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：BUF_reverse
// 地址：0x96e38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BUF_reverse(uchar *out,uchar *in,size_t siz)

{
  uchar uVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  uchar *puVar5;
  uchar *puVar6;
  uchar *puVar7;
  uint uVar8;
  uint uVar9;
  uchar *puVar10;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 in_d20;
  undefined8 in_d21;

  if (in == (uchar *)0x0) {
    uVar8 = siz >> 1;
    if (uVar8 != 0) {
      if (uVar8 - 1 < 0xf || (int)(siz - uVar8) < (int)uVar8 && 0 < (int)siz) {
        puVar7 = out;
        puVar10 = out + (siz - 1);
        do {
          uVar1 = *puVar10;
          *puVar10 = *puVar7;
          puVar5 = puVar7 + 1;
          *puVar7 = uVar1;
          puVar7 = puVar5;
          puVar10 = puVar10 + -1;
        } while (puVar5 != out + uVar8);
      }
      else {
        puVar10 = out + (siz - 0x10);
        puVar5 = puVar10 + (siz >> 5) * -0x10;
        puVar7 = out;
        do {
          uVar11 = *(undefined8 *)puVar7;
          uVar12 = *(undefined8 *)(puVar7 + 8);
          puVar6 = puVar10 + -0x10;
          uVar9 = VectorTableLookup(out,puVar6,2);
          iVar4 = VectorTableLookup(puVar7,puVar6,2);
          puVar10 = (uchar *)VectorTableLookup(out,uVar8,2);
          puVar2 = (undefined8 *)VectorTableLookup(puVar7,uVar8,2);
          *puVar2 = in_d20;
          puVar2[1] = in_d21;
          *(undefined8 *)puVar7 = uVar11;
          *(undefined8 *)(puVar7 + 8) = uVar12;
          puVar7 = puVar7 + 0x10;
        } while (puVar6 != puVar5);
        puVar7 = (uchar *)(iVar4 - uVar9);
        if (uVar8 != uVar9) {
          uVar1 = *puVar7;
          *puVar7 = out[uVar9];
          out[uVar9] = uVar1;
          if (uVar9 + 1 < uVar8) {
            uVar1 = puVar7[-1];
            puVar7[-1] = out[uVar9 + 1];
            out[uVar9 + 1] = uVar1;
            if (uVar9 + 2 < uVar8) {
              uVar1 = puVar7[-2];
              puVar7[-2] = out[uVar9 + 2];
              out[uVar9 + 2] = uVar1;
              if (uVar9 + 3 < uVar8) {
                uVar1 = puVar7[-3];
                puVar7[-3] = out[uVar9 + 3];
                out[uVar9 + 3] = uVar1;
                if (uVar9 + 4 < uVar8) {
                  uVar1 = puVar7[-4];
                  puVar7[-4] = out[uVar9 + 4];
                  out[uVar9 + 4] = uVar1;
                  if (uVar9 + 5 < uVar8) {
                    uVar1 = puVar7[-5];
                    puVar7[-5] = out[uVar9 + 5];
                    out[uVar9 + 5] = uVar1;
                    if (uVar9 + 6 < uVar8) {
                      uVar1 = puVar7[-6];
                      puVar7[-6] = out[uVar9 + 6];
                      out[uVar9 + 6] = uVar1;
                      if (uVar9 + 7 < uVar8) {
                        uVar1 = puVar7[-7];
                        puVar7[-7] = out[uVar9 + 7];
                        out[uVar9 + 7] = uVar1;
                        if (uVar9 + 8 < uVar8) {
                          uVar1 = puVar7[-8];
                          puVar7[-8] = out[uVar9 + 8];
                          out[uVar9 + 8] = uVar1;
                          if (uVar9 + 9 < uVar8) {
                            uVar1 = puVar7[-9];
                            puVar7[-9] = out[uVar9 + 9];
                            out[uVar9 + 9] = uVar1;
                            if (uVar9 + 10 < uVar8) {
                              uVar1 = puVar7[-10];
                              puVar7[-10] = out[uVar9 + 10];
                              out[uVar9 + 10] = uVar1;
                              if (uVar9 + 0xb < uVar8) {
                                uVar1 = puVar7[-0xb];
                                puVar7[-0xb] = out[uVar9 + 0xb];
                                out[uVar9 + 0xb] = uVar1;
                                if (uVar9 + 0xc < uVar8) {
                                  uVar1 = puVar7[-0xc];
                                  puVar7[-0xc] = out[uVar9 + 0xc];
                                  out[uVar9 + 0xc] = uVar1;
                                  if (uVar9 + 0xd < uVar8) {
                                    uVar1 = puVar7[-0xd];
                                    puVar7[-0xd] = out[uVar9 + 0xd];
                                    out[uVar9 + 0xd] = uVar1;
                                    if (uVar9 + 0xe < uVar8) {
                                      uVar1 = puVar7[-0xe];
                                      puVar7[-0xe] = out[uVar9 + 0xe];
                                      out[uVar9 + 0xe] = uVar1;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (siz != 0) {
    puVar10 = in + siz;
    puVar7 = out + siz;
    if (siz - 1 < 0xf || in < puVar7 && out < puVar10) {
      do {
        puVar5 = in + 1;
        puVar7[-1] = *in;
        if (puVar10 == puVar5) {
          return;
        }
        in = in + 2;
        puVar7 = puVar7 + -2;
        *puVar7 = *puVar5;
      } while (puVar10 != in);
    }
    else {
      puVar7 = in + (siz & 0xfffffff0);
      do {
        in = in + 0x10;
        puVar2 = (undefined8 *)VectorTableLookup(puVar7,siz,2);
        iVar4 = VectorTableLookup(out + (siz - 1),siz,2);
        *puVar2 = in_d16;
        puVar2[1] = in_d17;
      } while (in != puVar7);
      uVar8 = siz & 0xfffffff0;
      puVar7 = out + (siz - 1) + -uVar8;
      iVar3 = iVar4 + uVar8;
      if (((((siz != uVar8) && (*puVar7 = *(uchar *)(iVar4 + uVar8), uVar8 + 1 < siz)) &&
           (puVar7[-1] = *(uchar *)(iVar3 + 1), uVar8 + 2 < siz)) &&
          (((puVar7[-2] = *(uchar *)(iVar3 + 2), uVar8 + 3 < siz &&
            (puVar7[-3] = *(uchar *)(iVar3 + 3), uVar8 + 4 < siz)) &&
           ((puVar7[-4] = *(uchar *)(iVar3 + 4), uVar8 + 5 < siz &&
            ((puVar7[-5] = *(uchar *)(iVar3 + 5), uVar8 + 6 < siz &&
             (puVar7[-6] = *(uchar *)(iVar3 + 6), uVar8 + 7 < siz)))))))) &&
         ((puVar7[-7] = *(uchar *)(iVar3 + 7), uVar8 + 8 < siz &&
          (((((puVar7[-8] = *(uchar *)(iVar3 + 8), uVar8 + 9 < siz &&
              (puVar7[-9] = *(uchar *)(iVar3 + 9), uVar8 + 10 < siz)) &&
             (puVar7[-10] = *(uchar *)(iVar3 + 10), uVar8 + 0xb < siz)) &&
            ((puVar7[-0xb] = *(uchar *)(iVar3 + 0xb), uVar8 + 0xc < siz &&
             (puVar7[-0xc] = *(uchar *)(iVar3 + 0xc), uVar8 + 0xd < siz)))) &&
           (puVar7[-0xd] = *(uchar *)(iVar3 + 0xd), uVar8 + 0xe < siz)))))) {
        puVar7[-0xe] = *(uchar *)(iVar3 + 0xe);
      }
    }
  }
  return;
}
