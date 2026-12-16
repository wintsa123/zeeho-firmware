// 功能：实现 mxmlSetCDATA：设置、写入或发送数据；调用 strncmp、free、_mxml_strdupf，使用字符串 "![CDATA["，根据条件分支处理，读写参数对象字段。
// 名称：mxmlSetCDATA
// 地址：0x14d9c
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlSetCDATA(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *__s1;

  if (param_1 != (int *)0x0) {
    if ((((*param_1 == 0) && (iVar1 = strncmp((char *)param_1[6],"![CDATA[",8), iVar1 != 0)) &&
        (piVar2 = (int *)param_1[4], piVar2 != (int *)0x0)) &&
       ((*piVar2 == 0 && (iVar1 = strncmp((char *)piVar2[6],"![CDATA[",8), iVar1 == 0)))) {
      param_1 = piVar2;
    }
    if ((*param_1 == 0) && (param_2 != 0)) {
      __s1 = (char *)param_1[6];
      iVar1 = strncmp(__s1,"![CDATA[",8);
      if (iVar1 == 0) {
        free(__s1);
        iVar1 = _mxml_strdupf("![CDATA[%s",param_2);
        param_1[6] = iVar1;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
