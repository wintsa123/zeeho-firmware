// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a0fa8、FUN_001af08c、FUN_001af97c、FUN_001af178，使用字符串 "identity"，并访问全局量 PTR_s_identity_00318278，根据条件分支处理。
// 名称：FUN_001afaf0
// 地址：0x1afaf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001afaf0(int *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  undefined **local_3c;
  undefined **local_34;

  local_34 = &PTR_s_identity_00318278;
  iVar5 = *param_1;
  cVar1 = *param_2;
  local_3c = &PTR_s_identity_00318278;
  do {
    iVar2 = FUN_001a0fa8(cVar1);
    while ((iVar2 == 0 && (*param_2 != ','))) {
      if (*param_2 == '\0') {
        return 0;
      }
      pcVar4 = (char *)0x0;
      pcVar6 = param_2;
      while( true ) {
        iVar2 = FUN_001a0fa8();
        if (iVar2 == 0) {
          pcVar4 = pcVar6 + (1 - (int)param_2);
        }
        cVar1 = pcVar6[1];
        if (cVar1 == '\0' || cVar1 == ',') break;
        pcVar6 = pcVar6 + 1;
      }
      if (param_3 == 0 || pcVar4 != &DAT_00000007) {
        if (pcVar4 != (char *)0x0) {
LAB_001afb90:
          iVar2 = FUN_001af08c(param_2,"identity",pcVar4);
          if (((iVar2 == 0) || (pcVar4[0x2d1c48] != '\0')) &&
             ((iVar2 = FUN_001af08c(param_2,&DAT_002d02bc,pcVar4), iVar2 == 0 ||
              (pcVar4[0x2d02bc] != '\0')))) {
            iVar2 = *(int *)(iVar5 + 0x104);
            if (iVar2 == 0) {
              iVar2 = FUN_001af97c(param_1,&DAT_003182a8);
              *(int *)(iVar5 + 0x104) = iVar2;
              if (iVar2 == 0) {
                return 0x1b;
              }
              ppuVar3 = (undefined **)&DAT_00318290;
            }
            else {
              ppuVar3 = (undefined **)&DAT_00318290;
            }
          }
          else {
            iVar2 = *(int *)(iVar5 + 0x104);
            if (iVar2 == 0) {
              iVar2 = FUN_001af97c(param_1,&DAT_003182a8);
              *(int *)(iVar5 + 0x104) = iVar2;
              if (iVar2 == 0) {
                return 0x1b;
              }
              ppuVar3 = local_34;
            }
            else {
              ppuVar3 = local_3c;
            }
          }
          iVar2 = FUN_001af97c(param_1,ppuVar3,iVar2);
          if (iVar2 == 0) {
            return 0x1b;
          }
          *(int *)(iVar5 + 0x104) = iVar2;
          cVar1 = pcVar6[1];
        }
      }
      else {
        iVar2 = FUN_001af08c(param_2,"chunked",7);
        if (iVar2 == 0) goto LAB_001afb90;
        *(byte *)(iVar5 + 0x564) = *(byte *)(iVar5 + 0x564) | 0x20;
        FUN_001af178(param_1);
        cVar1 = pcVar6[1];
      }
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = FUN_001a0fa8();
      param_2 = pcVar6 + 1;
    }
    cVar1 = param_2[1];
    param_2 = param_2 + 1;
  } while( true );
}
