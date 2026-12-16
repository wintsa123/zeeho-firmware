// 功能：实现 av_find_best_stream：查询、读取或获取所需数据；调用 av_find_program_from_stream、avcodec_find_decoder，操作全局量 LAB_000a341c、LAB_000a338a，根据条件分支处理，包含循环遍历。
// 名称：av_find_best_stream
// 地址：0xa32e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint av_find_best_stream(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;

  uVar6 = param_3 >> 0x1f;
  if (param_4 < 0) {
    uVar6 = 0;
  }
  iVar9 = *(int *)(param_1 + 0x18);
  if ((uVar6 == 0) || (iVar1 = av_find_program_from_stream(param_1,0,param_4), iVar1 == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar1 + 0xc);
    iVar9 = *(int *)(iVar1 + 0x10);
  }
  if (iVar9 < 1) {
    local_3c = 0xadabac08;
    local_38 = 0;
  }
  else {
    uVar6 = 0;
    local_38 = 0;
    iVar1 = 0;
    local_3c = 0xadabac08;
    local_40 = -1;
    local_44 = -1;
    local_34 = -1;
    do {
      uVar4 = uVar6;
      if (iVar7 != 0) {
        uVar4 = *(uint *)(iVar7 + uVar6 * 4);
      }
      iVar8 = *(int *)(*(int *)(param_1 + 0x1c) + uVar4 * 4);
      iVar5 = *(int *)(iVar8 + 8);
      if (*(int *)(iVar5 + 8) == param_2) {
        if (uVar4 == param_3) {
          uVar2 = 0;
        }
        else {
          uVar2 = ~param_3 >> 0x1f;
        }
        if (((uVar2 != 0) || ((uVar4 != param_3 && ((*(uint *)(iVar8 + 0x48) & 0x180) != 0)))) ||
           ((param_2 == 1 && (*(int *)(iVar5 + 0x1a0) == 0)))) goto LAB_000a341c;
        if ((param_5 == (int *)0x0) || (iVar1 = *(int *)(iVar5 + 0xc), iVar1 != 0)) {
LAB_000a338a:
          iVar3 = *(int *)(iVar5 + 0x48);
          iVar8 = *(int *)(iVar8 + 0xf0);
          if (iVar3 == 0) {
            iVar3 = *(int *)(iVar5 + 0x21c);
          }
          iVar5 = iVar8;
          if (4 < iVar8) {
            iVar5 = 5;
          }
          if (((iVar5 < local_40) || (iVar3 < local_44 && iVar5 == local_40)) ||
             (iVar3 == local_44 && (iVar8 <= local_34 && iVar5 == local_40))) goto LAB_000a341c;
          local_44 = iVar3;
          local_40 = iVar5;
          local_3c = uVar4;
          local_38 = iVar1;
          local_34 = iVar8;
          if (iVar7 != 0) {
            uVar4 = uVar4 >> 0x1f;
            if (iVar9 - 1U != uVar6) {
              uVar4 = 0;
            }
            if (uVar4 != 0) {
              iVar9 = *(int *)(param_1 + 0x18);
              uVar6 = 1;
              iVar7 = 0;
              goto LAB_000a33fc;
            }
          }
          uVar6 = uVar6 + 1;
        }
        else {
          if (param_2 == 1) {
            iVar1 = *(int *)(param_1 + 0x53c);
joined_r0x000a34aa:
            if (iVar1 != 0) goto LAB_000a338a;
          }
          else {
            if (param_2 == 3) {
              iVar1 = *(int *)(param_1 + 0x540);
              goto joined_r0x000a34aa;
            }
            if (param_2 == 0) {
              iVar1 = *(int *)(param_1 + 0x538);
              goto joined_r0x000a34aa;
            }
          }
          iVar1 = avcodec_find_decoder(*(undefined4 *)(iVar5 + 0x30));
          if (iVar1 != 0) goto LAB_000a338a;
          uVar6 = uVar6 + 1;
          if ((int)local_3c < 0) {
            local_3c = 0xbcbabb08;
          }
        }
      }
      else {
LAB_000a341c:
        uVar6 = uVar6 + 1;
      }
LAB_000a33fc:
    } while ((int)uVar6 < iVar9);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = local_38;
  }
  return local_3c;
}
