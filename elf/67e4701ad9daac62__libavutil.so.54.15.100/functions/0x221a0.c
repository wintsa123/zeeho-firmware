// 功能：实现 av_image_copy：复制、移动或整理数据；调用 av_pix_fmt_desc_get、av_image_copy_plane、memcpy、av_image_get_linesize、av_log，使用字符串 "av_image_get_linesize failed "，根据条件分支处理，包含循环遍历。
// 名称：av_image_copy
// 地址：0x221a0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_image_copy(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                  undefined4 param_5,undefined4 param_6,int param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;

  iVar6 = av_pix_fmt_desc_get(param_5);
  if ((iVar6 != 0) && (-1 < (int)((uint)*(byte *)(iVar6 + 7) << 0x1c))) {
    if ((*(byte *)(iVar6 + 7) & 0x42) != 0) {
      av_image_copy_plane(*param_1,*param_2,*param_3,*param_4,param_6,param_7);
      memcpy((void *)param_1[1],(void *)param_3[1],0x400);
      return;
    }
    cVar5 = *(char *)(iVar6 + 4);
    if (cVar5 != '\0') {
      uVar9 = (*(byte *)(iVar6 + 8) & 3) + 1;
      if (cVar5 != '\x01') {
        uVar8 = (*(byte *)(iVar6 + 10) & 3) + 1;
        if (uVar9 < uVar8) {
          uVar9 = uVar8;
        }
        if (cVar5 != '\x02') {
          uVar8 = (*(byte *)(iVar6 + 0xc) & 3) + 1;
          if (uVar9 < uVar8) {
            uVar9 = uVar8;
          }
          if ((cVar5 != '\x03') && (uVar8 = (*(byte *)(iVar6 + 0xe) & 3) + 1, uVar9 < uVar8)) {
            uVar9 = uVar8;
          }
        }
      }
      uVar8 = 0;
      do {
        while( true ) {
          iVar7 = av_image_get_linesize(param_5,param_6,uVar8);
          if (iVar7 < 0) {
            av_log(0,0x10,"av_image_get_linesize failed\n");
            return;
          }
          if (uVar8 - 1 < 2) break;
          puVar1 = param_4 + uVar8;
          puVar2 = param_3 + uVar8;
          puVar3 = param_2 + uVar8;
          puVar4 = param_1 + uVar8;
          uVar8 = uVar8 + 1;
          av_image_copy_plane(*puVar4,*puVar3,*puVar2,*puVar1,iVar7,param_7);
          if (uVar8 == uVar9) {
            return;
          }
        }
        puVar1 = param_4 + uVar8;
        puVar2 = param_3 + uVar8;
        puVar3 = param_2 + uVar8;
        puVar4 = param_1 + uVar8;
        uVar8 = uVar8 + 1;
        av_image_copy_plane(*puVar4,*puVar3,*puVar2,*puVar1,iVar7,
                            -(-param_7 >> *(sbyte *)(iVar6 + 6)));
      } while (uVar9 != uVar8);
    }
  }
  return;
}
