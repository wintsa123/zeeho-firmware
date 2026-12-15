// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_41df97c4、FUN_41df9efc、FUN_41da320c、FUN_41df9d78，操作全局量 LAB_41dfa3f8、LAB_41dfa380，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_41dfa350
// 地址：0x41dfa350
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41dfa350(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
                 undefined4 param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_50;
  undefined4 uStack_4c;
  char *local_48;
  uint local_44 [6];
  undefined1 local_2c [8];

  local_50 = 0;
  uStack_4c = 0;
  iVar2 = *param_5;
  local_48 = (char *)0x0;
  uVar3 = (uint)*(byte *)(param_4 + iVar2);
  if (uVar3 == 0) {
LAB_41dfa3f8:
    free(local_48);
    return 5;
  }
  uVar4 = 1;
LAB_41dfa380:
  if (uVar3 < 0x7e) {
    if (0x5b < uVar3) {
      switch(uVar3) {
      case 0x5c:
        uVar3 = FUN_41df97c4(&local_48,&local_50,&uStack_4c,param_4,param_5);
        break;
      case 0x5d:
        if (uVar4 == 1) {
          param_7 = param_7 & 1;
        }
        else {
          param_7 = 0;
        }
        if (param_7 != 0) {
          local_44[0] = 0;
          if ((*local_48 != '\0') && (iVar2 = FUN_41df9efc(local_48,local_44), iVar2 != 0)) {
LAB_41dfa584:
            free(local_48);
            return 5;
          }
          iVar2 = *param_1;
          local_2c[0] = 0;
          uVar1 = FUN_41da320c(local_44[0],local_2c,10);
          goto LAB_41dfa512;
        }
        goto LAB_41dfa3f8;
      default:
        goto switchD_41dfa39c_caseD_1;
      case 0x60:
        *param_5 = iVar2 + 1;
        uVar3 = FUN_41df9d78(&local_48,&local_50,&uStack_4c,param_4,param_5,param_6,0,0,0);
        break;
      case 0x7b:
      case 0x7d:
        goto switchD_41dfa39c_caseD_17;
      }
joined_r0x41dfa4c4:
      if (uVar3 != 0) {
        free(local_48);
        return uVar3;
      }
      goto LAB_41dfa3ea;
    }
    if (uVar3 == 10) {
switchD_41dfa39c_caseD_17:
      free(local_48);
      return 2;
    }
    if (0x17 < (uVar3 - 0x24 & 0xff)) goto switchD_41dfa39c_caseD_1;
    switch(uVar3 - 0x24) {
    case 0:
      uVar3 = FUN_41dfa618(&local_48,&local_50,&uStack_4c,param_4,param_5,param_6,0,0,0,1);
      goto joined_r0x41dfa4c4;
    case 4:
      uVar4 = uVar4 + 1;
      break;
    case 5:
      uVar4 = uVar4 - 1;
      if (uVar4 == 0) {
        local_44[0] = 0;
        if ((param_7 == 0) && (*(char *)(param_4 + iVar2 + 1) == ')')) {
          *param_5 = iVar2 + 1;
          local_44[0] = uVar4;
          if (*local_48 == '\0') {
LAB_41dfa5ba:
            iVar2 = *param_1;
          }
          else {
            iVar2 = FUN_41df9efc(local_48,local_44);
            if (iVar2 != 0) goto LAB_41dfa584;
            param_7 = local_44[0];
            if (-1 < (int)local_44[0]) goto LAB_41dfa5ba;
            param_7 = -local_44[0];
            iVar2 = FUN_41df9720(*param_1,param_2,param_3,0x2d);
            *param_1 = iVar2;
            if (iVar2 == 0) {
              free(local_48);
              return 1;
            }
          }
          local_2c[0] = 0;
          uVar1 = FUN_41da32a0(param_7,(int)param_7 >> 0x1f,local_2c,10,0);
LAB_41dfa512:
          iVar2 = FUN_41dfa038(iVar2,param_2,param_3,uVar1);
          *param_1 = iVar2;
          free(local_48);
          return (uint)(*param_1 == 0);
        }
        goto LAB_41dfa3f8;
      }
      uVar3 = 0x29;
      break;
    case 0x17:
      goto switchD_41dfa39c_caseD_17;
    }
  }
switchD_41dfa39c_caseD_1:
  local_48 = (char *)FUN_41df9720(local_48,&local_50,&uStack_4c,uVar3);
  if (local_48 == (char *)0x0) {
    return 1;
  }
LAB_41dfa3ea:
  iVar2 = *param_5 + 1;
  *param_5 = iVar2;
  uVar3 = (uint)*(byte *)(param_4 + iVar2);
  if (uVar3 == 0) goto LAB_41dfa3f8;
  goto LAB_41dfa380;
}
