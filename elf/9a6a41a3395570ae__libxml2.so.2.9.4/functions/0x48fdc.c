// 功能：实现 xmlNodeListGetString：查询、读取或获取所需数据；调用 xmlEncodeAttributeEntities、xmlEncodeEntitiesReentrant、xmlStrcat、xmlGetDocEntity、xmlStrncat，操作全局量 LAB_00049036、LAB_0004906e，根据条件分支处理，包含循环遍历。
// 名称：xmlNodeListGetString
// 地址：0x48fdc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNodeListGetString(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 local_2c [4];

  if (param_2 == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = false;
    if (*(int *)(param_2 + 0x14) != 0) {
      bVar1 = *(int *)(*(int *)(param_2 + 0x14) + 4) == 2;
    }
    uVar3 = 0;
    do {
      if (*(int *)(param_2 + 4) - 3U < 2) {
        if (param_3 == 0) {
          if (bVar1) {
            iVar2 = xmlEncodeAttributeEntities();
          }
          else {
            iVar2 = xmlEncodeEntitiesReentrant(param_1,*(undefined4 *)(param_2 + 0x28));
          }
LAB_00049036:
          if (iVar2 != 0) {
            uVar3 = xmlStrcat(uVar3);
            (*xmlFree)(iVar2);
          }
        }
        else {
LAB_0004906e:
          uVar3 = xmlStrcat(uVar3,*(undefined4 *)(param_2 + 0x28));
        }
      }
      else if (*(int *)(param_2 + 4) == 5) {
        if (param_3 != 0) {
          iVar2 = xmlGetDocEntity(param_1,*(undefined4 *)(param_2 + 8));
          if (iVar2 == 0) goto LAB_0004906e;
          iVar2 = xmlNodeListGetString(param_1,*(undefined4 *)(iVar2 + 0xc),1);
          goto LAB_00049036;
        }
        local_2c[0] = 0x26;
        uVar3 = xmlStrncat(uVar3,local_2c,1);
        uVar3 = xmlStrcat(uVar3,*(undefined4 *)(param_2 + 8));
        local_2c[0] = 0x3b;
        uVar3 = xmlStrncat(uVar3,local_2c,1);
      }
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return uVar3;
}
