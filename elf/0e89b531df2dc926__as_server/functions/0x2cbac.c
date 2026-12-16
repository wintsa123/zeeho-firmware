// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000386cc、FUN_0003a7c0、pthread_mutex_lock、mxmlFindElement、mxmlGetFirstChild，使用字符串 "src/ServerVolumeProperty.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_0002cbac
// 地址：0x2cbac
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0002cbac(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *__s;
  size_t __n;
  size_t *psVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  size_t local_5c;
  undefined1 auStack_58 [24];
  size_t *local_40;
  size_t local_3c;
  size_t local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  FUN_000386cc(auStack_58,"src/ServerVolumeProperty.cpp","readStreamTypeList",0x2f4,10,0);
  if (*param_1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                 "readStreamTypeList",0x2f5,"invalid property, please check if %s exist\n",
                 param_1[8]);
    uVar4 = 0xffffffff;
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 2));
    iVar1 = mxmlFindElement(*param_1,*param_1,"streamTypes",0,0,1);
    if (iVar1 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/ServerVolumeProperty.cpp",
                   "readStreamTypeList",0x2fb,"mxmlFindElement(streamTypes) failed\n");
      uVar4 = 0xffffffff;
    }
    else {
      for (iVar1 = mxmlGetFirstChild(); uVar4 = 0, iVar1 != 0; iVar1 = mxmlGetNextSibling(iVar1)) {
        piVar2 = (int *)mxmlFindElement(iVar1,iVar1,&DAT_0003f528,0,0,1);
        if (((piVar2 != (int *)0x0) && (*piVar2 == 0)) &&
           (__s = (char *)mxmlElementGetAttr(piVar2,"value"), __s != (char *)0x0)) {
          local_40 = &local_38;
          __n = strlen(__s);
          local_5c = __n;
          if (__n < 0x10) {
            psVar3 = &local_38;
            if (__n == 1) {
              local_38 = CONCAT31(local_38._1_3_,*__s);
            }
            else if (__n != 0) {
              goto LAB_0002ccca;
            }
          }
          else {
            psVar3 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_5c);
            local_38 = local_5c;
            local_40 = psVar3;
LAB_0002ccca:
            memcpy(psVar3,__s,__n);
            psVar3 = local_40;
          }
          *(undefined1 *)((int)psVar3 + local_5c) = 0;
          puVar5 = *(undefined4 **)(param_2 + 4);
          local_3c = local_5c;
          if (puVar5 == *(undefined4 **)(param_2 + 8)) {
            FUN_00016ec8(param_2,puVar5,&local_40);
            if (local_40 != &local_38) {
              operator_delete(local_40);
            }
          }
          else {
            *puVar5 = puVar5 + 2;
            if (local_40 == &local_38) {
              puVar5[2] = local_38;
              puVar5[3] = uStack_34;
              puVar5[4] = uStack_30;
              puVar5[5] = uStack_2c;
              puVar6 = *(undefined4 **)(param_2 + 4);
            }
            else {
              *puVar5 = local_40;
              puVar5[2] = local_38;
              puVar6 = puVar5;
            }
            puVar5[1] = local_5c;
            *(undefined4 **)(param_2 + 4) = puVar6 + 6;
          }
        }
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 2));
  }
  FUN_000386ec(auStack_58);
  return uVar4;
}
