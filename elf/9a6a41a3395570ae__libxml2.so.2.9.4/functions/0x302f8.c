// 功能：实现 xmlEncodeSpecialChars：转换、编码或序列化数据；调用 __xmlSimpleError、builtin_strncpy，使用字符串 "xmlEncodeSpecialChars: malloc failed"，并访问全局量 LAB_000303a4，根据条件分支处理。
// 名称：xmlEncodeSpecialChars
// 地址：0x302f8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

char * xmlEncodeSpecialChars(undefined4 param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;

  if (param_2 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    pcVar1 = (char *)(*xmlMalloc)(1000);
    if (pcVar1 == (char *)0x0) {
      __xmlSimpleError(2,2,0,0,"xmlEncodeSpecialChars: malloc failed");
    }
    else {
      cVar3 = *param_2;
      pcVar4 = pcVar1;
      if (cVar3 != '\0') {
        uVar6 = 1000;
        do {
          if (cVar3 == '<') {
            *pcVar1 = '&';
            cVar3 = 'l';
LAB_000303a4:
            pcVar1[1] = cVar3;
            pcVar1[2] = 't';
            pcVar1[3] = ';';
            cVar3 = param_2[1];
            pcVar1 = pcVar1 + 4;
          }
          else {
            if (cVar3 == '>') {
              cVar3 = 'g';
              *pcVar1 = '&';
              goto LAB_000303a4;
            }
            if (cVar3 == '&') {
              builtin_strncpy(pcVar1,"&amp;",5);
              pcVar2 = pcVar1 + 5;
            }
            else if (cVar3 == '\"') {
              builtin_strncpy(pcVar1,"&quot;",6);
              pcVar2 = pcVar1 + 6;
            }
            else if (cVar3 == '\r') {
              builtin_strncpy(pcVar1,"&#13;",5);
              pcVar2 = pcVar1 + 5;
            }
            else {
              pcVar2 = pcVar1 + 1;
              *pcVar1 = cVar3;
            }
            cVar3 = param_2[1];
            pcVar1 = pcVar2;
          }
          if (cVar3 == '\0') break;
          pcVar2 = pcVar4;
          uVar5 = uVar6;
          if (uVar6 < ((int)pcVar1 - (int)pcVar4) + 10U) {
            uVar5 = uVar6 << 1;
            if ((uVar6 * 2 < uVar6) ||
               (pcVar2 = (char *)(*xmlRealloc)(pcVar4,uVar5), pcVar2 == (char *)0x0)) {
              __xmlSimpleError(2,2,0,0,"xmlEncodeSpecialChars: realloc failed");
              (*xmlFree)(pcVar4);
              return (char *)0x0;
            }
            pcVar1 = pcVar2 + ((int)pcVar1 - (int)pcVar4);
          }
          param_2 = param_2 + 1;
          cVar3 = *param_2;
          pcVar4 = pcVar2;
          uVar6 = uVar5;
        } while( true );
      }
      *pcVar1 = '\0';
      pcVar1 = pcVar4;
    }
  }
  return pcVar1;
}
