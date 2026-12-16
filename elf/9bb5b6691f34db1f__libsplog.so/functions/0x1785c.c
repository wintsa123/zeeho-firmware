// 功能：LogService：显示 Help。
// 名称：showHelp
// 地址：0x1785c
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::showHelp() */

void splog::LogService::showHelp(void)

{
  puts(
      "\n\nlogset useage:\n\nlogset   <cmd_type>               <cmd_param>\n         UART_OUTPUT              y/n\n         NAND_FILE_OUTPUT         y/n\n         KLOG_OUTPUT              y/n\n         KLOG_LEVEL               1~7\n         ALOG_OUTPUT              y/n\n         ALOG_LEVEL               v/d/i/w/e/f/s\n         ALOG_MODULE              ALL_MODULE/NONE_MODULE\n         ALOG_ADD_MODULE          <name>:<level>\n         ALOG_DEL_MODULE          <name>\n         ALOG_FORMAT              brief/process/tag/thread/raw/time/threadtime/long\n         FILE_SIZE                <number>(256 KB-8192 KB)\n         FLUSH_SWITCH             y/n\n         COPY                     <path>\n         FLUSH\n         SHOW\n\n         KXXX:kernel AXXX:android\n"
      );
  return;
}
