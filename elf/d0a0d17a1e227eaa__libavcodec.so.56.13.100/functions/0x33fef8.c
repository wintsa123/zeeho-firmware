// 功能：实现 avpriv_color_frame：中止执行流程或报告断言失败；调用 av_pix_fmt_desc_get、av_log、abort、memset，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0033ff5c，根据条件分支处理。
// 名称：avpriv_color_frame
// 地址：0x33fef8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void avpriv_color_frame(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  undefined2 *puVar6;
  undefined2 *puVar5;
  undefined2 *__s;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  size_t __n;

  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x50));
  bVar4 = *(byte *)(iVar2 + 7) & 0x10;
  if ((*(byte *)(iVar2 + 7) & 0x10) == 0) {
    av_log(bVar4,bVar4,"Assertion %s failed at %s:%d\n","desc->flags & (1 << 4)",
           "libavcodec/utils.c",0x2b9);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar3 = (uint)*(byte *)(iVar2 + 4);
  iVar10 = 0;
  piVar9 = (int *)(param_1 + 0x20);
  if (uVar3 != 0) {
    do {
      __s = (undefined2 *)piVar9[-8];
      if (iVar10 - 1U < 2) {
        __n = -(-*(int *)(param_1 + 0x44) >> *(sbyte *)(iVar2 + 5));
        iVar8 = -(-*(int *)(param_1 + 0x48) >> (uint)*(byte *)(iVar2 + 6));
      }
      else {
        __n = *(size_t *)(param_1 + 0x44);
        iVar8 = *(int *)(param_1 + 0x48);
      }
      if (0 < iVar8) {
        iVar7 = 0;
LAB_0033ff5c:
        do {
          if ((*(byte *)(iVar2 + 9) & 0x7f) >> 3 < 8) {
            __s = memset(__s,*param_2,__n);
          }
          else if (0 < (int)__n) {
            iVar1 = *param_2;
            puVar5 = __s;
            do {
              puVar6 = puVar5 + 1;
              *puVar5 = (short)iVar1;
              puVar5 = puVar6;
            } while (puVar6 != __s + __n);
            iVar7 = iVar7 + 1;
            __s = (undefined2 *)((int)__s + *piVar9);
            if (iVar8 == iVar7) break;
            goto LAB_0033ff5c;
          }
          iVar7 = iVar7 + 1;
          __s = (undefined2 *)((int)__s + *piVar9);
        } while (iVar8 != iVar7);
        uVar3 = (uint)*(byte *)(iVar2 + 4);
      }
      iVar10 = iVar10 + 1;
      param_2 = param_2 + 1;
      piVar9 = piVar9 + 1;
    } while (iVar10 < (int)uVar3);
  }
  return;
}
