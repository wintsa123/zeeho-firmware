// 功能：实现 xmlNodeListGetRawString：查询、读取或获取所需数据；调用 xmlEncodeSpecialChars、xmlStrcat、xmlGetDocEntity、xmlStrncat，操作全局量 LAB_0004916e，根据条件分支处理，包含循环遍历。
// 名称：xmlNodeListGetRawString
// 地址：0x4910c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNodeListGetRawString(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_2c [4];

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    do {
      if (*(int *)(param_2 + 4) - 3U < 2) {
        if (param_3 == 0) {
          iVar1 = xmlEncodeSpecialChars(param_1,*(undefined4 *)(param_2 + 0x28));
joined_r0x00049154:
          if (iVar1 != 0) {
            uVar2 = xmlStrcat(uVar2,iVar1);
            (*xmlFree)(iVar1);
          }
        }
        else {
LAB_0004916e:
          uVar2 = xmlStrcat(uVar2,*(undefined4 *)(param_2 + 0x28));
        }
      }
      else if (*(int *)(param_2 + 4) == 5) {
        if (param_3 != 0) {
          iVar1 = xmlGetDocEntity(param_1,*(undefined4 *)(param_2 + 8));
          if (iVar1 == 0) goto LAB_0004916e;
          iVar1 = xmlNodeListGetRawString(param_1,*(undefined4 *)(iVar1 + 0xc),1);
          goto joined_r0x00049154;
        }
        local_2c[0] = 0x26;
        uVar2 = xmlStrncat(uVar2,local_2c,1);
        uVar2 = xmlStrcat(uVar2,*(undefined4 *)(param_2 + 8));
        local_2c[0] = 0x3b;
        uVar2 = xmlStrncat(uVar2,local_2c,1);
      }
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return uVar2;
}
