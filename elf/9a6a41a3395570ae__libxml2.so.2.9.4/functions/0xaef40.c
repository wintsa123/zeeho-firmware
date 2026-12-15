// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrEqual、xmlUnlinkNode、xmlFreeNode、xmlGetProp、FUN_000ad558，使用字符串 "start"，并访问全局量 LAB_000aefd0，根据条件分支处理。
// 名称：FUN_000aef40
// 地址：0xaef40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000aef40(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  if (param_2 != 0) {
    uVar4 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(param_2 + 0x18);
        if (param_3 != 0) break;
        if ((*(int *)(param_2 + 0x24) != 0) && (*(int *)(param_2 + 4) == 1)) {
          iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"start");
          if ((iVar1 == 0) ||
             (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                  "http://relaxng.org/ns/structure/1.0"), iVar1 == 0))
          goto LAB_000aefd0;
          xmlUnlinkNode(param_2);
          xmlFreeNode(param_2);
          uVar4 = 1;
        }
joined_r0x000af076:
        param_2 = iVar3;
        if (iVar3 == 0) {
          return uVar4;
        }
      }
      if ((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) goto joined_r0x000af076;
      iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"define");
      if ((iVar1 != 0) &&
         (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
        iVar1 = xmlGetProp(param_2,"name");
        if (iVar1 != 0) {
          FUN_000ad558();
          iVar2 = xmlStrEqual(param_3,iVar1);
          if (iVar2 != 0) {
            xmlUnlinkNode(param_2);
            xmlFreeNode(param_2);
            uVar4 = 1;
          }
          (*xmlFree)(iVar1);
        }
        goto joined_r0x000af076;
      }
LAB_000aefd0:
      if ((((((*(int *)(param_2 + 0x24) == 0) || (*(int *)(param_2 + 4) != 1)) ||
            (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include"), iVar1 == 0)) ||
           ((iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                 "http://relaxng.org/ns/structure/1.0"), iVar1 == 0 ||
            (iVar1 = *(int *)(param_2 + 0x34), iVar1 == 0)))) || (*(int *)(iVar1 + 8) == 0)) ||
         ((iVar2 = *(int *)(*(int *)(iVar1 + 8) + 0xc), iVar2 == 0 ||
          (iVar2 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),"grammar"), iVar2 == 0))))
      goto joined_r0x000af076;
      iVar1 = xmlDocGetRootElement(*(undefined4 *)(iVar1 + 8));
      iVar1 = FUN_000aef40(param_1,*(undefined4 *)(iVar1 + 0xc),param_3);
      if (iVar1 == 1) {
        uVar4 = 1;
      }
      param_2 = iVar3;
    } while (iVar3 != 0);
  }
  return uVar4;
}
