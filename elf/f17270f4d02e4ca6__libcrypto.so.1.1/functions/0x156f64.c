// 功能：实现 UI_UTIL_read_pw：查询、读取或获取所需数据；调用 UI_new、UI_add_input_string、UI_add_verify_string、UI_process、UI_free，根据条件分支处理，返回处理结果。
// 名称：UI_UTIL_read_pw
// 地址：0x156f64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_UTIL_read_pw(char *buf,char *buff,int size,char *prompt,int verify)

{
  UI *ui;
  uint uVar1;

  if (size < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    ui = UI_new();
    uVar1 = 0;
    if (ui != (UI *)0x0) {
      uVar1 = UI_add_input_string(ui,prompt,0,buf,0,size + -1);
      if (verify != 0 && -1 < (int)uVar1) {
        uVar1 = UI_add_verify_string(ui,prompt,0,buff,0,size + -1,buf);
      }
      if (-1 < (int)uVar1) {
        uVar1 = UI_process(ui);
      }
      UI_free(ui);
      uVar1 = uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
