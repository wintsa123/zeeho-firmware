// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00042048、__errno_location、BIO_write，使用字符串 "ssl/record/rec_layer_s3.c"，并访问全局量 LAB_00025864，根据条件分支处理。
// 名称：FUN_00025828
// 地址：0x25828
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00025828(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5)

{
  int *piVar1;
  BIO *b;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;

  if ((param_4 < *(uint *)(param_1 + 0xef8)) ||
     (((iVar7 = param_1 + 0x660, -1 < *(int *)(param_1 + 0x4ec) << 0x1e &&
       (*(int *)(param_1 + 0xf04) != param_3)) || (*(int *)(param_1 + 0xefc) != param_2)))) {
    FUN_00042048(param_1,0x50,0x9f,0x7f,"ssl/record/rec_layer_s3.c",0x47a);
    iVar3 = -1;
  }
  else {
    piVar1 = __errno_location();
    iVar3 = *(int *)(param_1 + 0x670);
    uVar8 = 0;
LAB_00025864:
    piVar6 = (int *)(uVar8 * 0x14 + iVar7);
    if (iVar3 == 0) goto LAB_0002589e;
LAB_0002586a:
    b = *(BIO **)(param_1 + 0xc);
    *piVar1 = 0;
    if (b != (BIO *)0x0) {
      do {
        iVar3 = *piVar6;
        iVar4 = piVar6[3];
        iVar2 = piVar6[4];
        *(undefined4 *)(param_1 + 0x14) = 2;
        iVar3 = BIO_write(b,(void *)(iVar3 + iVar4),iVar2);
        if (iVar3 < 1) goto LAB_000258d6;
        if (piVar6[4] == iVar3) {
          uVar5 = *(uint *)(param_1 + 0x648);
          piVar6[4] = 0;
          piVar6[3] = iVar3 + piVar6[3];
          if (uVar5 <= uVar8 + 1) {
            *(undefined4 *)(param_1 + 0x14) = 1;
            *param_5 = *(undefined4 *)(param_1 + 0xf00);
            return 1;
          }
          piVar6 = (int *)(uVar8 * 0x14 + iVar7);
        }
        else {
          iVar2 = piVar6[4] - iVar3;
          piVar6[4] = iVar2;
          piVar6[3] = iVar3 + piVar6[3];
          piVar6 = (int *)(uVar8 * 0x14 + iVar7);
          if (iVar2 != 0) goto LAB_0002586a;
LAB_0002589e:
          uVar5 = *(uint *)(param_1 + 0x648);
        }
        if (uVar8 < uVar5 - 1) {
          uVar8 = uVar8 + 1;
          iVar3 = piVar6[9];
          goto LAB_00025864;
        }
        b = *(BIO **)(param_1 + 0xc);
        *piVar1 = 0;
        if (b == (BIO *)0x0) break;
      } while( true );
    }
    FUN_00042048(param_1,0x50,0x9f,0x80,"ssl/record/rec_layer_s3.c",0x491);
    iVar3 = -1;
LAB_000258d6:
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 100) + 0x30) << 0x1c < 0) {
      piVar6[4] = 0;
    }
  }
  return iVar3;
}
