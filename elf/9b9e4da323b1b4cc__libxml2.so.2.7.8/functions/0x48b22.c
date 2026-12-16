// 功能：实现 xmlOutputBufferWrite：设置、写入或发送数据；调用 xmlBufferAdd、xmlBufferCreate、xmlCharEncOutFunc、FUN_00047c90、xmlBufferShrink，操作全局量 LAB_00048b2e、LAB_00048c02，根据条件分支处理，包含循环遍历。
// 名称：xmlOutputBufferWrite
// 地址：0x48b22
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlOutputBufferWrite(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;
  code *pcVar3;
  int iVar4;
  int iVar5;

  if ((param_1 == (undefined4 *)0x0) || (param_1[7] != 0)) {
LAB_00048b2e:
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    if (-1 < param_2) {
      do {
        iVar4 = param_2;
        if (15999 < param_2) {
          iVar4 = 16000;
        }
        if (param_1[3] == 0) {
          iVar2 = xmlBufferAdd(param_1[4],param_3,iVar4,0,param_4);
          if (iVar2 != 0) goto LAB_00048b2e;
          iVar2 = param_1[4];
        }
        else {
          iVar2 = param_1[5];
          if (iVar2 == 0) {
            uVar1 = xmlBufferCreate();
            param_1[5] = uVar1;
            iVar2 = extraout_r3;
          }
          iVar2 = xmlBufferAdd(param_1[4],param_3,iVar4,iVar2,param_4);
          if (iVar2 != 0) goto LAB_00048b2e;
          if ((*(uint *)(param_1[4] + 4) < 4000) && (param_2 < 0x3e81)) {
            return iVar5;
          }
          iVar2 = xmlCharEncOutFunc(param_1[3],param_1[5]);
          if ((iVar2 < 0) && (iVar2 != -3)) {
            FUN_00047c90(0x608,0);
            param_1[7] = 0x608;
            goto LAB_00048b2e;
          }
          iVar2 = param_1[5];
        }
        iVar2 = *(int *)(iVar2 + 4);
        param_3 = param_3 + iVar4;
        param_2 = param_2 - iVar4;
        if ((iVar2 < 4000) && (param_2 < 1)) {
          return iVar5;
        }
        pcVar3 = (code *)param_1[1];
        if (pcVar3 != (code *)0x0) {
          if (param_1[3] == 0) {
            iVar4 = (*pcVar3)(*param_1,*(undefined4 *)param_1[4],iVar2);
            if (iVar4 < 0) goto LAB_00048c02;
            uVar1 = param_1[4];
          }
          else {
            iVar4 = (*pcVar3)(*param_1,*(undefined4 *)param_1[5],iVar2);
            if (iVar4 < 0) {
LAB_00048c02:
              FUN_00047c90(0x60a,0);
              param_1[7] = 0x60a;
              return iVar4;
            }
            uVar1 = param_1[5];
          }
          xmlBufferShrink(uVar1,iVar4);
          param_1[6] = param_1[6] + iVar4;
        }
        iVar5 = iVar5 + iVar2;
      } while (0 < param_2);
    }
  }
  return iVar5;
}
