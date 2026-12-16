// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001c02d0
// 地址：0x1c02d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001c02d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *__src;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int local_48;

  iVar1 = *(int *)(param_1 + 0xb4);
  if ((*(char *)(*(int *)(param_1 + 0xb8) + 0x28) != '\0') ||
     ((*(char *)(iVar1 + 0x3300) != '\0' && (*(int *)(iVar1 + 0x44) != 0)))) {
    iVar9 = iVar1 + param_6 * 4;
    uVar2 = *(uint *)(iVar1 + 0x331c);
    uVar4 = *(uint *)(iVar9 + 0x3370);
    iVar14 = param_3 + param_5 >> (uVar2 & 0xff);
    uVar10 = *(uint *)(iVar9 + 0x337c);
    iVar7 = 1 << (uVar2 & 0xff);
    local_48 = param_3 >> (uVar2 & 0xff);
    iVar9 = param_2 >> (uVar2 & 0xff);
    iVar3 = param_4 + param_2 >> (uVar2 & 0xff);
    iVar12 = *(int *)(*(int *)(param_1 + 0xa0) + (param_6 + 8) * 4);
    iVar11 = *(int *)(*(int *)(param_1 + 0xa4) + (param_6 + 8) * 4);
    if ((local_48 < iVar14) && (iVar8 = iVar7 >> (uVar10 & 0xff), iVar9 < iVar3)) {
      while( true ) {
        iVar13 = iVar9;
        while( true ) {
          if (*(char *)(*(int *)(iVar1 + 0x3364) * local_48 + *(int *)(param_1 + 0x1dd8) + iVar13)
              != '\0') {
            iVar6 = ((iVar13 << (*(uint *)(iVar1 + 0x331c) & 0xff)) >> (uVar4 & 0xff)) <<
                    (*(uint *)(iVar1 + 0x38) & 0xff);
            iVar1 = (local_48 << (*(uint *)(iVar1 + 0x331c) & 0xff)) >> (uVar10 & 0xff);
            pvVar5 = (void *)(iVar1 * iVar12 + iVar6 +
                             *(int *)(*(int *)(param_1 + 0xa0) + param_6 * 4));
            __src = (void *)(*(int *)(*(int *)(param_1 + 0xa4) + param_6 * 4) +
                            iVar1 * iVar11 + iVar6);
            if (0 < iVar8) {
              iVar1 = 0;
              do {
                iVar1 = iVar1 + 1;
                pvVar5 = memcpy(pvVar5,__src,iVar7 >> (uVar4 & 0xff));
                __src = (void *)((int)__src + iVar11);
                pvVar5 = (void *)((int)pvVar5 + iVar12);
              } while (iVar1 != iVar8);
            }
          }
          if (iVar3 == iVar13 + 1) break;
          iVar13 = iVar13 + 1;
          iVar1 = *(int *)(param_1 + 0xb4);
        }
        local_48 = local_48 + 1;
        if (iVar14 == local_48) break;
        iVar1 = *(int *)(param_1 + 0xb4);
      }
    }
  }
  return;
}
