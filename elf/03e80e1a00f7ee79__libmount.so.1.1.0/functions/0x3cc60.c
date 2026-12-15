// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、strchr、FUN_0003c85c，操作全局量 LAB_0003ccdc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cc60
// 地址：0x3cc60
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool FUN_0003cc60(char *param_1,void *param_2,size_t param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  char *local_38;
  uint local_34;
  uint local_30;
  int local_2c [2];

  local_38 = (char *)0x0;
  memset(param_2,0,param_3);
  do {
    if (param_1 == (char *)0x0) {
      bVar12 = false;
      if (local_38 != (char *)0x0) {
        bVar12 = *local_38 != '\0';
      }
      return bVar12;
    }
    pcVar1 = strchr(param_1,0x2c);
    if (pcVar1 != (char *)0x0) {
      pcVar1 = pcVar1 + 1;
    }
    iVar2 = FUN_0003c85c(param_1,&local_38,&local_34);
    uVar9 = local_34;
    pcVar4 = local_38;
    if (iVar2 != 0) {
      return true;
    }
    iVar2 = 1;
    local_30 = local_34;
    local_2c[0] = 1;
    if ((local_38 == (char *)0x0) || (pcVar3 = strchr(local_38,0x2d), pcVar3 == (char *)0x0)) {
LAB_0003ccdc:
      uVar11 = uVar9;
    }
    else {
      pcVar4 = strchr(pcVar4,0x2c);
      if (pcVar4 != (char *)0x0) {
        pcVar4 = pcVar4 + 1;
        if (pcVar4 <= pcVar3 + 1) goto LAB_0003ccdc;
        iVar2 = 0;
      }
      iVar5 = FUN_0003c85c(pcVar3 + 1,&local_38,&local_30);
      if (iVar5 != 0) {
        return true;
      }
      if (((local_38 != (char *)0x0) && (*local_38 != '\0')) &&
         (pcVar3 = strchr(local_38,0x3a), pcVar3 != (char *)0x0)) {
        if (pcVar3 + 1 < pcVar4) {
          iVar2 = 1;
        }
        if (iVar2 != 0) {
          iVar2 = FUN_0003c85c(pcVar3 + 1,&local_38,local_2c);
          if (iVar2 != 0) {
            return true;
          }
          if (local_2c[0] == 0) {
            return true;
          }
        }
      }
      if (local_30 < local_34) {
        return true;
      }
      uVar9 = local_34;
      iVar2 = local_2c[0];
      uVar11 = local_30;
    }
    uVar10 = param_4;
    if (param_4 != 0) {
      uVar10 = 1;
    }
    do {
      if (uVar9 < param_3 * 8) {
        uVar6 = 0;
      }
      else {
        uVar6 = uVar10 & 1;
      }
      uVar8 = uVar9 & 0x1f;
      uVar7 = uVar9 >> 5;
      if (uVar6 != 0) {
        return (bool)2;
      }
      uVar6 = uVar9 >> 3;
      uVar9 = uVar9 + iVar2;
      if (uVar6 < param_3) {
        *(uint *)((int)param_2 + uVar7 * 4) = 1 << uVar8 | *(uint *)((int)param_2 + uVar7 * 4);
      }
      param_1 = pcVar1;
    } while (uVar9 <= uVar11);
  } while( true );
}
